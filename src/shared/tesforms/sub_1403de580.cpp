// name: ReleaseDeferredNodeLists  // src: GUESS (confidence: low) (drains three intrusive lists via a release callback, resets head/tail slots, then tail-calls a teard)
// sub_1403de580: cloned from sub_14050d080 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains three intrusive node lists rooted at a1+0x8 / a1+0x20 (next at +0x400), then tail-calls sub_140ce3f60(a1).

namespace {
// Struct_1403de580_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de580_node {
    unsigned char _pad_0[0x400];
    char* nextNode;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_1403de580_node) == 0x408, "Struct_1403de580_node layout");
}

namespace {
// Struct_1403de580_limit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de580_limit {
    void* nextBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403de580_limit) == 0x8, "Struct_1403de580_limit layout");
}

namespace {
// Struct_1403de580_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403de580_self {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];           // 08  src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    void* tailBlock;                        // 18  src: GUESS (medium)
    void* freeBlocks;                        // 20  src: GUESS (medium)
    unsigned long long count;           // 28  src: GUESS (low)
    void* nextNode;                        // 30  src: GUESS (low)
    int pendingPops;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1403de580_self) == 0x40, "Struct_1403de580_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

typedef void (*RelFn)(char*, char*);
typedef long long (*TailFn)(char*);

extern "C" long long sub_1403de580(Struct_1403de580_self* self /* src: GUESS (medium) */) {
    void** listHead = (void**)&self->headBlock;  // src: GUESS (medium) (list head slot at +0x8)
    Struct_1403de580_node* node;  // src: GUESS (low)
    char* nextNode;  // src: GUESS (low)
    char* nextNode2;  // src: GUESS (low)
    RelFn rel = (RelFn)DeallocateFromScrapHeap;  // src: GUESS (low) (release callback pointer)
    if (self->pendingPops) {
        do {
            *(unsigned long long*)&self->nextNode += 8;
            Struct_1403de580_limit* limit = (Struct_1403de580_limit*)((char*)*listHead + 0x400);  // src: GUESS (low) (next link at +0x400)
            if ((unsigned long long)self->nextNode < (unsigned long long)limit) {
                node = (Struct_1403de580_node*)*listHead;
            } else {
                node = (Struct_1403de580_node*)limit->nextBlock;
                if ((char*)*listHead == (char*)self->tailBlock) {
                    self->count = 0;
                    *(unsigned long long*)&self->nextNode = 0;
                    self->listHead = listHead;
                    self->tailBlock = nullptr;
                } else {
                    self->nextNode = node;
                }
                rel((char*)self, (char*)*listHead);
                *listHead = node;
            }
        } while (--self->pendingPops != 0);
    } else {
        node = (Struct_1403de580_node*)*listHead;
    }
    if (node) {
        do {
            nextNode = node->nextNode;
            if ((char*)node == (char*)self->tailBlock) {
                self->count = 0;
                *(unsigned long long*)&self->nextNode = 0;
                self->listHead = listHead;
                self->tailBlock = nullptr;
            } else {
                self->nextNode = nextNode;
            }
            rel((char*)self, (char*)node);
            *listHead = nextNode;
            node = (Struct_1403de580_node*)nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->tailBlock = nullptr;
    self->count = 0;
    self->nextNode = nullptr;
    if (self->freeBlocks) {
        do {
            nextNode2 = *(char**)((char*)self->freeBlocks + 0x400);
            rel((char*)self, (char*)self->freeBlocks);
            self->freeBlocks = nextNode2;
        } while (nextNode2);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}
