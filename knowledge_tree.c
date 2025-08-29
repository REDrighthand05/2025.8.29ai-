// knowledge_tree.c
#include <stdlib.h>
#include <string.h>
#include "knowledge_node.h"

// åˆ›å»ºä¸€ä¸ªæ–°çš„èŠ‚ç‚¹
KnowledgeNode* create_node(const char* content, const char* comment, int indent_level) {
    KnowledgeNode* new_node = (KnowledgeNode*)malloc(sizeof(KnowledgeNode));
    if (new_node == NULL) {
        fprintf(stderr, "Memory allocation failed for node.\n");
        exit(EXIT_FAILURE);
    }
    strncpy(new_node->content, content, MAX_CONTENT_LENGTH - 1);
    strncpy(new_node->comment, comment, MAX_COMMENT_LENGTH - 1);
    new_node->content[MAX_CONTENT_LENGTH - 1] = '\0'; // ç¡®ä¿å­—ç¬¦ä¸²ç»ˆæ­¢
    new_node->comment[MAX_COMMENT_LENGTH - 1] = '\0';
    new_node->indent_level = indent_level;
    new_node->parent = NULL;
    new_node->num_children = 0;
    for (int i = 0; i < MAX_CHILDREN; i++) {
        new_node->children[i] = NULL;
    }
    return new_node;
}

// å°†ä¸€ä¸ªèŠ‚ç‚¹ä½œä¸ºå­èŠ‚ç‚¹æ·»åŠ åˆ°å¦ä¸€ä¸ªèŠ‚ç‚¹
void add_child_node(KnowledgeNode* parent, KnowledgeNode* child) {
    if (parent == NULL || child == NULL) return;
    if (parent->num_children >= MAX_CHILDREN) {
        fprintf(stderr, "Cannot add more children to node.\n");
        return;
    }
    child->parent = parent;
    parent->children[parent->num_children] = child;//ÕâÀïºÜÇÉÃî£¬ÀûÓÃÁËÊı×éÏÂ±êºÍÊıÁ¿²îÒ»µÄÌØĞÔ 
    parent->num_children++;
}

// é€’å½’é‡Šæ”¾æ•´æ£µæ ‘çš„å†…å­˜ï¼ˆæå…¶é‡è¦ï¼ï¼‰
void free_knowledge_tree(KnowledgeNode* root) {
    if (root == NULL) return;
    for (int i = 0; i < root->num_children; i++) {
        free_knowledge_tree(root->children[i]);
    }
    free(root);
}
