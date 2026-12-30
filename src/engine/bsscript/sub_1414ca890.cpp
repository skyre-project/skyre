// name: BTreeNodePool::AllocateNode  // src: GUESS (confidence: medium) (pops a free-list head or allocates a 0x80 node, bumps a counter, zeroes fields; caller is BTreeNode:)
// Pop-or-allocate free-list node (size 0x80); empty list falls through to sub_140ce3f70 and bumps counter at +0xC by 6.
#include "types/BSScriptBTreeNode.h"
#include "types/Struct_1414ca890.h"
#include "types/BTreeNode.h"
extern "C" void* AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70

// body: MUDCRAB (unmapped/support/Obj14ca890.cpp)
extern "C" BTreeNode* sub_1414ca890(Struct_1414ca890* pool /* src: GUESS (low) */) {
    BSScriptBTreeNode* node = pool->freeNodes;  // src: GUESS (medium) free-list head
    if (node) {
        pool->freeNodes = node->next;
    } else {
        // 0x80 is the size the function asks for
        node = (BSScriptBTreeNode*)AllocateFromScrapHeap(pool, (void*)0x80);  // src: GUESS (medium) allocated node
        pool->entryCapacity += 6;
    }
    node->next = 0;
    node->entryCount = 0;
    return (BTreeNode*)node;  // src: GUESS (low)
}
