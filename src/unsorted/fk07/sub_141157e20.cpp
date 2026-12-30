// name: hkgpAbstractMeshDefinitions::List::release  // src: GUESS (confidence: medium) (unlinks a triangle from the mesh's list and frees its block when empty; removeTriangle and collapseEdge call it)
// Unlinks a list node and frees its owning 0x1020-byte block when its refcount reaches zero.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_141157e20_bnext;
struct Struct_141157e20_bprev;
}

namespace {
// Struct_141157e20_bnext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141157e20_bnext {
    unsigned char _pad_0[0x1008];
    Struct_141157e20_bprev* bprev;  // 1008  src: GUESS (medium)
};
static_assert(sizeof(Struct_141157e20_bnext) == 0x1010, "Struct_141157e20_bnext layout");
}

namespace {
// Struct_141157e20_bprev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141157e20_bprev {
    unsigned char _pad_0[0x1010];
    Struct_141157e20_bnext* bnext;  // 1010  src: GUESS (low)
};
static_assert(sizeof(Struct_141157e20_bprev) == 0x1018, "Struct_141157e20_bprev layout");
}

namespace {
// Struct_141157e20_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141157e20_block {
    unsigned char _pad_0[0x1008];
    void* bprev;                      // 1008  src: GUESS (low)
    void* bnext;                      // 1010  src: GUESS (low)
    unsigned int usedCount;               // 1018  src: GUESS (medium)
    unsigned char _pad_101C[0x4];
};
static_assert(sizeof(Struct_141157e20_block) == 0x1020, "Struct_141157e20_block layout");
}

extern "C" void* DAT_1420bce08;

namespace {
struct Node {
    Node* prev;
    Node* next;
    char pad[0x60];
    char* block;
};

struct ListHead {
    void* blocks;
    Node* head;
    uint32_t count;
};
}  // namespace

extern "C" void sub_141157e20(ListHead* self, Node* node) {
    Node* prev = node->prev;
    Node* next = node->next;
    if (prev) {
        prev->next = next;
    }
    if (next) {
        next->prev = prev;
    } else {
        self->head = prev;
    }
    --self->count;

    Struct_141157e20_block* block = (Struct_141157e20_block*)node->block;
    if (--block->usedCount == 0) {
        Struct_141157e20_bprev* bprev = (Struct_141157e20_bprev*)block->bprev;
        char* bnext = (char*)block->bnext;
        if (bprev) {
            *(char**)&bprev->bnext = bnext;
        } else {
            self->blocks = bnext;
        }
        Struct_141157e20_bnext* bnext2 = (Struct_141157e20_bnext*)block->bnext;
        if (bnext2) {
            *(char**)&bnext2->bprev = (char*)block->bprev;
        }
        (*(void (**)(void*, void*, size_t))((char*)hkContainerHeapAllocator_s_alloc + 0x10))(&hkContainerHeapAllocator_s_alloc, block, 0x1020);
    }
}
