// name: Pool::Allocate  // src: GUESS (confidence: medium) (pops free-list head at +0x18, else allocates 0x80 bytes and bumps counter at +0xC)
#include "types/Struct_1414c2860.h"
#include "types/Struct_141498fc0.h"
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70

extern "C" void* sub_1414ca840(Struct_141498fc0* pool /* src: GUESS (low) */) {
    // Reuse a node from the free list if one exists.
    Struct_1414c2860* node = (Struct_1414c2860*)pool->unk18;  // src: GUESS (medium)
    if (node) {
        // +0x20 of a free node links to the next free node.
        pool->unk18 = node->unk20;
        node->unk20 = 0;
        node->unk68 = 0;
        return node;  // src: GUESS (low)
    }
    // Free list empty: allocate a fresh 0x80-byte block.
    Struct_1414c2860* newNode = (Struct_1414c2860*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)pool, (char*)0x80);  // src: GUESS (medium)
    pool->unk0C += 8;
    newNode->unk20 = 0;
    newNode->unk68 = 0;
    return newNode;  // src: GUESS (low)
}
