// name: BSResourceFreeList::Drain  // src: GUESS (confidence: low) (drains two linked lists of 0x400-stride blocks, calling a release helper per node, then tail-calls a)
// sub_14042a1f0: cloned from sub_14050d080 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains three intrusive node lists rooted at self+0x8 / self+0x20 (next at +0x400), then tail-calls sub_140ce3f60(self).

namespace {
// Struct_14042a1f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042a1f0_node {
    unsigned char _pad_0[0x400];
    char* unk400;  // 400
};
static_assert(sizeof(Struct_14042a1f0_node) == 0x408, "Struct_14042a1f0_node layout");
}

namespace {
// Struct_14042a1f0_limit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042a1f0_limit {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14042a1f0_limit) == 0x8, "Struct_14042a1f0_limit layout");
}

namespace {
// Struct_14042a1f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a1f0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned long long unk28;           // 28
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14042a1f0_self) == 0x40, "Struct_14042a1f0_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

typedef void (*ReleaseFn)(char*, char*);  // src: GUESS (medium) (called per node with self and node)
typedef long long (*TailFn)(char*);

extern "C" long long sub_14042a1f0(Struct_14042a1f0_self* self /* src: GUESS (medium) */) {
    void** listHead = (void**)&self->unk08;  // src: GUESS (medium) (slot at +0x8 that the first list hangs off)
    Struct_14042a1f0_node* node;  // src: GUESS (medium) (current node in the first list)
    char* next;  // src: GUESS (medium) (next node, read from +0x400)
    char* nextPending;  // src: GUESS (medium) (next node in the second list)
    ReleaseFn releaseNode = (ReleaseFn)DeallocateFromScrapHeap;  // src: GUESS (medium) (per-node release helper)
    if (self->unk38) {
        do {
            *(unsigned long long*)&self->unk30 += 8;
            Struct_14042a1f0_limit* limit = (Struct_14042a1f0_limit*)((char*)*listHead + 0x400);  // src: GUESS (low) (bound compared against the +0x30 cursor)
            if ((unsigned long long)self->unk30 < (unsigned long long)limit) {
                node = (Struct_14042a1f0_node*)*listHead;
            } else {
                node = (Struct_14042a1f0_node*)limit->unk00;
                if ((char*)*listHead == (char*)self->unk18) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->unk30 = 0;
                    self->unk10 = listHead;
                    self->unk18 = nullptr;
                } else {
                    self->unk30 = node;
                }
                releaseNode((char*)self, (char*)*listHead);
                *listHead = node;
            }
        } while (--self->unk38 != 0);
    } else {
        node = (Struct_14042a1f0_node*)*listHead;
    }
    if (node) {
        do {
            next = node->unk400;
            if ((char*)node == (char*)self->unk18) {
                self->unk28 = 0;
                *(unsigned long long*)&self->unk30 = 0;
                self->unk10 = listHead;
                self->unk18 = nullptr;
            } else {
                self->unk30 = next;
            }
            releaseNode((char*)self, (char*)node);
            *listHead = next;
            node = (Struct_14042a1f0_node*)next;
        } while (next);
    }
    self->unk10 = listHead;
    self->unk18 = nullptr;
    self->unk28 = 0;
    self->unk30 = nullptr;
    if (self->unk20) {
        do {
            nextPending = *(char**)((char*)self->unk20 + 0x400);
            releaseNode((char*)self, (char*)self->unk20);
            self->unk20 = nextPending;
        } while (nextPending);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}
