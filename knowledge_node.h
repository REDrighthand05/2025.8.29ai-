// knowledge_node.h	
#ifndef KNOWLEDGE_NODE_H
#define KNOWLEDGE_NODE_H

#define MAX_CONTENT_LENGTH 256
#define MAX_COMMENT_LENGTH 256
#define MAX_CHILDREN 50 // 单个节点下最大子节点数，可根据需要调整

typedef struct KnowledgeNode {
    char content[MAX_CONTENT_LENGTH];
    char comment[MAX_COMMENT_LENGTH];
    int indent_level; // 该节点的缩进级别
    struct KnowledgeNode* parent; // 指向父节点
    struct KnowledgeNode* children[MAX_CHILDREN]; // 子节点指针数组
    int num_children; // 当前子节点数量
} KnowledgeNode;

#endif
