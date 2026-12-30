// name: NodePool::Clear  // src: GUESS (confidence: low) (walks a node chain calling ScrapHeap::Deallocate, resets head/tail pointers, then tail-calls a clean)
// Teardown of an intrusive node list at this+0x08..0x38: drains pool nodes, frees the chain, then calls the tail routine.

namespace {
// Struct_14107a620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14107a620_self {
    void* unk00;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* listHead;                        // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
    unsigned long long nodeNext;           // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* unk30;                        // 30
    int unk38;                          // 38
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
    unsigned long long unk800;  // 800
};
static_assert(sizeof(Struct_14107a620_next) == 0x808, "Struct_14107a620_next layout");
}
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_14107a620(Struct_14107a620_self* self /* src: GUESS (high) */) {
    u64* listHead = (u64*)&self->unk08;  // src: GUESS (medium) head-slot address at this+0x08
    u64 head;  // src: GUESS (medium) current head node
    u64* headLimit;  // src: GUESS (low) head+0x800 slot
    u64 next;  // src: GUESS (medium) next node in the chain
    u64 nextNode;  // src: GUESS (medium) next node while freeing the chain
    u64 node;  // src: GUESS (medium) node being freed in the tail loop
    u64 nodeNext;  // src: GUESS (medium) successor of node
    if (self->unk38) {
        // Counted pass: release the current block, then walk to the next one.
        do {
            BSFixedString_Release((char*)self->unk30 + 0x30);
            *(u64*)&self->unk30 += 0x40;
            head = *listHead;
            headLimit = (u64*)(head + 0x800);
            if ((u64)self->unk30 < (u64)headLimit) {
                next = head;
            } else {
                next = *headLimit;
                if (head == self->unk18) {
                    self->unk28 = 0;
                    *(u64*)&self->unk30 = 0;
                    self->listHead = listHead;
                    self->unk18 = 0;
                } else {
                    *(u64*)&self->unk30 = next;
                }
                ScrapHeap_Deallocate((char*)self->unk00, head);
                *listHead = next;
            }
        } while ((self->unk38)-- != 1);
    } else {
        next = *listHead;
    }
    if (next) {
        // Free the remaining chain node by node.
        do {
            nextNode = ((Struct_14107a620_next*)next)->unk800;
            if (next == self->unk18) {
                self->unk28 = 0;
                *(u64*)&self->unk30 = 0;
                self->listHead = listHead;
                self->unk18 = 0;
            } else {
                *(u64*)&self->unk30 = nextNode;
            }
            ScrapHeap_Deallocate((char*)self->unk00, next);
            *listHead = nextNode;
            next = nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->unk18 = 0;
    self->unk28 = 0;
    self->unk30 = nullptr;
    if (self->nodeNext) {
        // Drain the secondary list at this+0x20.
        do {
            node = self->nodeNext;
            nodeNext = ((Struct_14107a620_next*)node)->unk800;
            ScrapHeap_Deallocate((char*)self->unk00, node);
            self->nodeNext = nodeNext;
        } while (nodeNext);
    }
    ScrapHeapAllocator_Dtor(self);
}
