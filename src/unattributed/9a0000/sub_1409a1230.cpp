// name: ScrapHeap::Clear  // src: GUESS (confidence: low) (frees linked 0x100-byte blocks in a loop via a per-node callback, then resets head/tail slots and ta)
// sub_1409a1230: drains the 0x100-linked node lists at this+0x8 and this+0x20, then tail-calls sub_140ce3f60.
#include <windows.h>

namespace {
// Struct_1409a1230_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a1230_self_2 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1409a1230_self_2) == 0x10, "Struct_1409a1230_self_2 layout");
}

namespace {
// Struct_1409a1230_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a1230_node {
    unsigned char _pad_0[0x100];
    char* unk100;  // 100
};
static_assert(sizeof(Struct_1409a1230_node) == 0x108, "Struct_1409a1230_node layout");
}

namespace {
struct Struct_1409a1230_nextNode;
}

namespace {
// Struct_1409a1230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a1230_self {
    unsigned char _pad_0[0x10];
    void* listHead;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    Struct_1409a1230_nextNode* nextNode;   // 30  src: GUESS (low)
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1409a1230_self) == 0x40, "Struct_1409a1230_self layout");
}

extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60
#include "types/_nested.h"
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

typedef void (*FnA)(void*);
typedef void (*FnB)(char*, void*);
typedef void (*FnC)(char*);

extern "C" void sub_1409a1230(Struct_1409a1230_self* self /* src: GUESS (medium) */) {
    char** listHead = &((Struct_1409a1230_self_2*)self)->unk08;  // src: GUESS (medium) head slot of list at +0x8
    char* node;  // src: GUESS (medium) current node in the first list
    char* nextNode;  // src: GUESS (medium) successor read from +0x100 link
    char* nextNode2;  // src: GUESS (medium) successor in the second list
    // first phase: a counted pass over the 0x100 blocks at +0x38 before walking the list
    if (self->unk38) {
        do {
            BSFixedString_Release(self->nextNode);
            *(char**)&self->nextNode += 8;
            char* chunkEnd = *listHead + 0x100;  // src: GUESS (low) end of current 0x100 block
            if ((char*)self->nextNode < chunkEnd) {
                node = *listHead;
            } else {
                node = *(char**)chunkEnd;
                if (*listHead == (char*)self->unk18) {
                    self->unk28 = 0;
                    self->nextNode = 0;
                    self->listHead = listHead;
                    self->unk18 = 0;
                } else {
                    *(char**)&self->nextNode = node;
                }
                DeallocateFromScrapHeap(self, *listHead);
                *listHead = node;
            }
        } while (--self->unk38);
    } else {
        node = *listHead;
    }
    // walk the remaining nodes of the first list, releasing each one
    if (node) {
        do {
            nextNode = ((Struct_1409a1230_node*)node)->unk100;
            if (node == (char*)self->unk18) {
                self->unk28 = 0;
                self->nextNode = 0;
                self->listHead = listHead;
                self->unk18 = 0;
            } else {
                *(char**)&self->nextNode = nextNode;
            }
            DeallocateFromScrapHeap(self, node);
            *listHead = nextNode;
            node = nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->unk18 = 0;
    self->unk28 = 0;
    self->nextNode = 0;
    // second list at +0x20
    if (self->unk20) {
        do {
            nextNode2 = ((Struct_1409a1230_node*)self->unk20)->unk100;
            DeallocateFromScrapHeap(self, self->unk20);
            self->unk20 = nextNode2;
        } while (nextNode2);
    }
    return ScrapHeapAllocator_Dtor(self);
}
