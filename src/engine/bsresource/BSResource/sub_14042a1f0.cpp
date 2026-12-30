// name: BSResourceFreeList::Drain  // src: GUESS (confidence: low) (drains two linked lists of 0x400-stride blocks, calling a release helper per node, then tail-calls a)
// sub_14042a1f0: cloned from sub_14050d080 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains three intrusive node lists rooted at self+0x8 / self+0x20 (next at +0x400), then tail-calls sub_140ce3f60(self).

namespace {
// Struct_14042a1f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042a1f0_node {
    unsigned char _pad_0[0x400];
    char* next;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_14042a1f0_node) == 0x408, "Struct_14042a1f0_node layout");
}

namespace {
// Struct_14042a1f0_limit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042a1f0_limit {
    void* nextBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a1f0_limit) == 0x8, "Struct_14042a1f0_limit layout");
}

namespace {
// Struct_14042a1f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a1f0_self {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];           // 08  src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    void* tailBlock;                        // 18  src: GUESS (medium)
    void* nextPending;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* next;                        // 30  src: GUESS (low)
    int popCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14042a1f0_self) == 0x40, "Struct_14042a1f0_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

typedef void (*ReleaseFn)(char*, char*);  // src: GUESS (medium) (called per node with self and node)
typedef long long (*TailFn)(char*);

extern "C" long long sub_14042a1f0(Struct_14042a1f0_self* self /* src: GUESS (medium) */) {
    void** listHead = (void**)&self->headBlock;  // src: GUESS (medium) (slot at +0x8 that the first list hangs off)
    Struct_14042a1f0_node* node;  // src: GUESS (medium) (current node in the first list)
    char* next;  // src: GUESS (medium) (next node, read from +0x400)
    char* nextPending;  // src: GUESS (medium) (next node in the second list)
    ReleaseFn releaseNode = (ReleaseFn)DeallocateFromScrapHeap;  // src: GUESS (medium) (per-node release helper)
    if (self->popCount) {
        do {
            *(unsigned long long*)&self->next += 8;
            Struct_14042a1f0_limit* limit = (Struct_14042a1f0_limit*)((char*)*listHead + 0x400);  // src: GUESS (low) (bound compared against the +0x30 cursor)
            if ((unsigned long long)self->next < (unsigned long long)limit) {
                node = (Struct_14042a1f0_node*)*listHead;
            } else {
                node = (Struct_14042a1f0_node*)limit->nextBlock;
                if ((char*)*listHead == (char*)self->tailBlock) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->next = 0;
                    self->listHead = listHead;
                    self->tailBlock = nullptr;
                } else {
                    self->next = node;
                }
                releaseNode((char*)self, (char*)*listHead);
                *listHead = node;
            }
        } while (--self->popCount != 0);
    } else {
        node = (Struct_14042a1f0_node*)*listHead;
    }
    if (node) {
        do {
            next = node->next;
            if ((char*)node == (char*)self->tailBlock) {
                self->unk28 = 0;
                *(unsigned long long*)&self->next = 0;
                self->listHead = listHead;
                self->tailBlock = nullptr;
            } else {
                self->next = next;
            }
            releaseNode((char*)self, (char*)node);
            *listHead = next;
            node = (Struct_14042a1f0_node*)next;
        } while (next);
    }
    self->listHead = listHead;
    self->tailBlock = nullptr;
    self->unk28 = 0;
    self->next = nullptr;
    if (self->nextPending) {
        do {
            nextPending = *(char**)((char*)self->nextPending + 0x400);
            releaseNode((char*)self, (char*)self->nextPending);
            self->nextPending = nextPending;
        } while (nextPending);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}
