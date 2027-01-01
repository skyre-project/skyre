// name: AppendPoolNode  // src: GUESS (confidence: low) (appends a 0x808-byte block-pooled node to list tail, sets header type and flags)
// Appends a 0x808-byte node to the list at a1->+8 (reusing a free node or allocating via sub_140ce3f70), fills its header fields, and returns it.
#include "types/BSNavmesh.h"
#include "types/Struct_14124fc10.h"
#include "types/BSNavmeshObstacleCutter.h"
#include "array_element.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14124fc10_a1_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14124fc10_a1_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_14124fc10_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14124fc10_node {
    unsigned short nodeType;               // 00  src: GUESS (low)
    char flagA;                         // 02  src: GUESS (low)
    char flagB;                         // 03  src: GUESS (low)
    char flagC;                         // 04  src: GUESS (low)
    char isInOverlappedArea;                         // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
    unsigned char nodes[0x7F8];         // 08  src: GUESS (low)
    void* nextBlock;                       // 800  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124fc10_node) == 0x808, "Struct_14124fc10_node layout");
}

extern "C" char* AllocateFromScrapHeap(char* pool /* src: GUESS (low) */, char* size /* src: GUESS (low) */);  // 140ce3f70: returns the new block
extern "C" char BSNavmeshObstacleCutter_IsPointInOverlappedArea(void* list /* src: GUESS (low) */, void* entry /* src: GUESS (low) */);  // 14124fa90

extern "C" char* sub_14124fc10(BSNavmeshObstacleCutter* self /* src: GUESS (medium) */, unsigned short nodeType /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */) {
    Struct_14124fc10* pool = self->unk08;  // src: GUESS (medium)
    Struct_14124fc10_node* curBlock = (Struct_14124fc10_node*)pool->currentBlock;  // src: GUESS (medium)
    Struct_14124fc10_node* node;  // src: GUESS (medium)
    if (!curBlock || (node = (Struct_14124fc10_node*)pool->nextSlot, (char*)node == (char*)&curBlock->nextBlock)) {
        // current block is full or missing: take a free block or allocate a new one
        node = (Struct_14124fc10_node*)pool->freeBlocks;
        if (node)
            pool->freeBlocks = node->nextBlock;
        else {
            node = (Struct_14124fc10_node*)AllocateFromScrapHeap((char*)pool, (char*)0x808);  // src: GUESS (low)
        }
        node->nextBlock = 0;
        *(char**)pool->tailLink = (char*)node;
        pool->tailLink = &node->nextBlock;
        {
            bool wasEmpty = pool->firstItem == nullptr;  // src: GUESS (medium)
            pool->currentBlock = node;
            pool->nextSlot = node;
            if (wasEmpty)
                pool->firstItem = node;
        }
    }
    ++pool->count;
    pool->nextSlot = &node->nodes;
    node->flagC = flagC;
    node->nodeType = nodeType;
    node->flagA = flagA;
    node->flagB = flagB;
    *(unsigned short*)&node->isInOverlappedArea = 0;
    if (flagB || flagC)
        node->isInOverlappedArea = 1;
    else {
        char* entry = (char*)((BSNavmesh*)self->navmesh)->vertices.data;  // src: GUESS (low)
        node->isInOverlappedArea = BSNavmeshObstacleCutter_IsPointInOverlappedArea(self, (char*)ARRAY_ELEMENT(Struct_14124fc10_a1_el, entry, (unsigned)nodeType));  // src: GUESS (low)
    }
    return (char*)node;  // src: GUESS (low)
}
