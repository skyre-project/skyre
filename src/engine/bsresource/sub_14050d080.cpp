// name: BSResourceBlockPool::ReleaseAllBlocks  // src: GUESS (confidence: low) (drains intrusive block lists via a per-node release callback, then tail-calls a cleanup routine)
// Drains three intrusive node lists rooted at a1+0x8 / a1+0x20 (next at +0x400), then tail-calls sub_140ce3f60(a1).

namespace {
// Struct_14050d080_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d080_cur {
    unsigned char _pad_0[0x400];
    char* next;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_14050d080_cur) == 0x408, "Struct_14050d080_cur layout");
}

namespace {
// Struct_14050d080_blockEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d080_blockEnd {
    void* nextBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050d080_blockEnd) == 0x8, "Struct_14050d080_blockEnd layout");
}

namespace {
// Struct_14050d080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d080_self {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];           // 08  src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    void* tailBlock;                        // 18  src: GUESS (medium)
    void* nextLink;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* next;                        // 30  src: GUESS (low)
    int popCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14050d080_self) == 0x40, "Struct_14050d080_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

typedef void (*RelFn)(char*, char*);
typedef long long (*TailFn)(char*);

extern "C" long long sub_14050d080(Struct_14050d080_self* self /* src: GUESS (low) */) {
    void** listHead = (void**)&self->headBlock;  // src: GUESS (medium) head slot of first list
    Struct_14050d080_cur* cur;  // src: GUESS (medium) current node
    char* next;  // src: GUESS (medium) next node
    char* nextLink;  // src: GUESS (medium) next node of the second drain
    RelFn release = (RelFn)DeallocateFromScrapHeap;  // src: GUESS (medium) per-node release callback
    if (self->popCount) {
        do {
            *(unsigned long long*)&self->next += 8;
            Struct_14050d080_blockEnd* blockEnd = (Struct_14050d080_blockEnd*)((char*)*listHead + 0x400);  // src: GUESS (low) node link boundary
            if ((unsigned long long)self->next < (unsigned long long)blockEnd) {
                cur = (Struct_14050d080_cur*)*listHead;
            } else {
                cur = (Struct_14050d080_cur*)blockEnd->nextBlock;
                if ((char*)*listHead == (char*)self->tailBlock) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->next = 0;
                    self->listHead = listHead;
                    self->tailBlock = nullptr;
                } else {
                    self->next = cur;
                }
                release((char*)self, (char*)*listHead);
                *listHead = cur;
            }
        } while (--self->popCount != 0);
    } else {
        cur = (Struct_14050d080_cur*)*listHead;
    }
    if (cur) {
        // Release each remaining node before unlinking it from the first list.
        do {
            next = cur->next;
            if ((char*)cur == (char*)self->tailBlock) {
                self->unk28 = 0;
                *(unsigned long long*)&self->next = 0;
                self->listHead = listHead;
                self->tailBlock = nullptr;
            } else {
                self->next = next;
            }
            release((char*)self, (char*)cur);
            *listHead = next;
            cur = (Struct_14050d080_cur*)next;
        } while (next);
    }
    self->listHead = listHead;
    self->tailBlock = nullptr;
    self->unk28 = 0;
    self->next = nullptr;
    if (self->nextLink) {
        do {
            nextLink = *(char**)((char*)self->nextLink + 0x400);
            release((char*)self, (char*)self->nextLink);
            self->nextLink = nextLink;
        } while (nextLink);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}
