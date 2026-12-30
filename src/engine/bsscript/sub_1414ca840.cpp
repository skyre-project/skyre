// name: Pool::Allocate  // src: GUESS (confidence: medium) (pops free-list head at +0x18, else allocates 0x80 bytes and bumps counter at +0xC)
#include "types/Struct_1414c2860.h"
#include "types/Struct_141498fc0.h"
extern "C" void* AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70

// body: MUDCRAB (unmapped/support/Obj14ca840.cpp)
extern "C" void* sub_1414ca840(Struct_141498fc0* pool /* src: GUESS (low) */) {
    // Takes a node from the free list, or asks for a new one and raises a counter; then clears the link and one more member.
    Struct_1414c2860* node = (Struct_1414c2860*)pool->freeNodes;  // src: GUESS (medium)
    if (node) {
        // +0x20 of a free node links to the next free node.
        pool->freeNodes = node->unk20;
    } else {
        // 0x80 is the size the function asks for; a fresh block comes from the scrap heap.
        node = (Struct_1414c2860*)AllocateFromScrapHeap((char*)pool, (char*)0x80);  // src: GUESS (medium)
        pool->allocatedSize += 8;
    }
    node->unk20 = nullptr;
    node->keyCount = 0;
    return node;  // src: GUESS (low)
}
