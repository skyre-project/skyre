// name: NodePool::Clear  // src: GUESS (confidence: low) (walks a node chain calling ScrapHeap::Deallocate, resets head/tail pointers, then tail-calls a clean)
// Teardown of an intrusive node list at this+0x08..0x38: drains pool nodes, frees the chain, then calls the tail routine.

namespace {
// Struct_14107a620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a620_self {
    void* scrapHeap;                        // 00  src: GUESS (medium)
    unsigned char head[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    unsigned long long writeBlock;           // 18  src: GUESS (low)
    unsigned long long nodeNext;           // 20  src: GUESS (low)
    unsigned long long writePosition;           // 28  src: GUESS (low)
    void* readPosition;                        // 30  src: GUESS (medium)
    int count;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14107a620_self) == 0x40, "Struct_14107a620_self layout");
}
typedef unsigned long long u64;

extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
#include "types/_nested.h"

namespace {
// Struct_14107a620_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14107a620_next {
    unsigned char _pad_0[0x800];
    unsigned long long nextBlock;  // 800  src: GUESS (medium)
};
static_assert(sizeof(Struct_14107a620_next) == 0x808, "Struct_14107a620_next layout");
}
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14107a620(Struct_14107a620_self* self /* src: GUESS (high) */) {
    u64* listHead = (u64*)&self->head;  // src: GUESS (medium) head-slot address at this+0x08
    u64 head;  // src: GUESS (medium) current head node
    u64* headLimit;  // src: GUESS (low) head+0x800 slot
    u64 next;  // src: GUESS (medium) next node in the chain
    u64 nextNode;  // src: GUESS (medium) next node while freeing the chain
    u64 node;  // src: GUESS (medium) node being freed in the tail loop
    u64 nodeNext;  // src: GUESS (medium) successor of node
    if (self->count) {
        // Counted pass: release the current block, then walk to the next one.
        do {
            BSFixedString_Release((char*)self->readPosition + 0x30);
            *(u64*)&self->readPosition += 0x40;
            head = *listHead;
            headLimit = (u64*)(head + 0x800);
            if ((u64)self->readPosition < (u64)headLimit) {
                next = head;
            } else {
                next = *headLimit;
                if (head == self->writeBlock) {
                    self->writePosition = 0;
                    *(u64*)&self->readPosition = 0;
                    self->listHead = listHead;
                    self->writeBlock = 0;
                } else {
                    *(u64*)&self->readPosition = next;
                }
                ScrapHeap_Deallocate((char*)self->scrapHeap, head);
                *listHead = next;
            }
        } while ((self->count)-- != 1);
    } else {
        next = *listHead;
    }
    if (next) {
        // Free the remaining chain node by node.
        do {
            nextNode = ((Struct_14107a620_next*)next)->nextBlock;
            if (next == self->writeBlock) {
                self->writePosition = 0;
                *(u64*)&self->readPosition = 0;
                self->listHead = listHead;
                self->writeBlock = 0;
            } else {
                *(u64*)&self->readPosition = nextNode;
            }
            ScrapHeap_Deallocate((char*)self->scrapHeap, next);
            *listHead = nextNode;
            next = nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->writeBlock = 0;
    self->writePosition = 0;
    self->readPosition = nullptr;
    if (self->nodeNext) {
        // Drain the secondary list at this+0x20.
        do {
            node = self->nodeNext;
            nodeNext = ((Struct_14107a620_next*)node)->nextBlock;
            ScrapHeap_Deallocate((char*)self->scrapHeap, node);
            self->nodeNext = nodeNext;
        } while (nodeNext);
    }
    ScrapHeapAllocator_Dtor(self);
}
