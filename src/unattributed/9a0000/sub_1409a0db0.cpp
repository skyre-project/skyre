// name: BSStringPool::AddString  // src: GUESS (confidence: low) (appends a fixed-string node into a chunked free-list chain, bumps count, returns new index)
// Allocates/pops a 0x108-byte node into a linked chain at this+0x10, calls sub_140eb0f90 on it, returns count-1.
#include "types/Struct_14040e8b0.h"
#include "types/Struct_14040d030.h"

namespace {
// Struct_1409a0db0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a0db0_node {
    unsigned char _pad_0[0x8];
    unsigned char nextSlot[0xF8];  // +08  src: GUESS (low)
    char* nextBlock;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a0db0_node) == 0x108, "Struct_1409a0db0_node layout");
}
extern "C" void AllocateFromScrapHeap(void* owner /* src: GUESS (low) */, void* size /* src: GUESS (low) */);  // 140ce3f70
extern "C" void* BSFixedString_ctor_b0f90(void* out /* src: GUESS (low) */, const char* str /* src: GUESS (medium) */);  // 140eb0f90

extern "C" unsigned int sub_1409a0db0(Struct_14040d030* self /* src: GUESS (high) */, const char* str /* src: GUESS (medium) */) {
    char* node;  // src: GUESS (medium)
    Struct_14040e8b0* head = (Struct_14040e8b0*)self->lastBlock;  // src: GUESS (medium)
    if (!head || (node = (char*)self->nextSlot) == (char*)&head->nodesEnd) {
        node = (char*)self->freeBlocks;  // reuse a node from the free list if one exists
        if (node)
            self->freeBlocks = ((Struct_1409a0db0_node*)node)->nextBlock;
        else
            node = ((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)self, (char*)0x108);
        ((Struct_1409a0db0_node*)node)->nextBlock = 0;
        *(char**)self->tailLink = node;
        self->tailLink = (char*)&((Struct_1409a0db0_node*)node)->nextBlock;
        bool wasTailNull = (char*)self->firstBlock == 0;  // src: GUESS (medium)
        *(char**)&self->lastBlock = node;
        *(char**)&self->nextSlot = node;
        if (wasTailNull)
            *(char**)&self->firstBlock = node;
    }
    ++*(int*)&self->count;  // element count
    *(char**)&self->nextSlot = (char*)&((Struct_1409a0db0_node*)node)->nextSlot[0];
    BSFixedString_ctor_b0f90(node, str);
    return (int)self->count - 1;
}
