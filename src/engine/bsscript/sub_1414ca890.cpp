// name: BTreeNodePool::AllocateNode  // src: GUESS (confidence: medium) (pops a free-list head or allocates a 0x80 node, bumps a counter, zeroes fields; caller is BTreeNode:)
// Pop-or-allocate free-list node (size 0x80); empty list falls through to sub_140ce3f70 and bumps counter at +0xC by 6.
#include "types/BSScriptBTreeNode.h"
#include "types/Struct_1414ca890.h"
#include "types/BTreeNode.h"
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70

extern "C" BTreeNode* sub_1414ca890(Struct_1414ca890* pool /* src: GUESS (low) */) {
    BTreeNode* node = (BTreeNode*)pool->unk18;  // src: GUESS (medium) free-list head
    if (node) {
        *(char**)&pool->unk18 = (char*)node->unk30;
        node->unk30 = 0;
        node->unk68 = 0;
        return node;  // src: GUESS (low)
    }
    BSScriptBTreeNode* newNode = (BSScriptBTreeNode*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)pool, (char*)0x80);  // src: GUESS (medium) allocated node
    *(unsigned int*)&pool->unk0C += 6;
    newNode->unk30 = 0;
    newNode->entryCount = 0;
    return (BTreeNode*)newNode;  // src: GUESS (low)
}
