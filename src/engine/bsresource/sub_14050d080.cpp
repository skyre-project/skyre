// name: BSResourceBlockPool::ReleaseAllBlocks  // src: GUESS (confidence: low) (drains intrusive block lists via a per-node release callback, then tail-calls a cleanup routine)
// Drains three intrusive node lists rooted at a1+0x8 / a1+0x20 (next at +0x400), then tail-calls sub_140ce3f60(a1).

namespace {
// Struct_14050d080_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d080_cur {
    unsigned char _pad_0[0x400];
    char* unk400;  // 400
};
static_assert(sizeof(Struct_14050d080_cur) == 0x408, "Struct_14050d080_cur layout");
}

namespace {
// Struct_14050d080_blockEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d080_blockEnd {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14050d080_blockEnd) == 0x8, "Struct_14050d080_blockEnd layout");
}

namespace {
// Struct_14050d080_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050d080_self {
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
static_assert(sizeof(Struct_14050d080_self) == 0x40, "Struct_14050d080_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

typedef void (*RelFn)(char*, char*);
typedef long long (*TailFn)(char*);

extern "C" long long sub_14050d080(Struct_14050d080_self* self /* src: GUESS (low) */) {
    void** listHead = (void**)&self->unk08;  // src: GUESS (medium) head slot of first list
    Struct_14050d080_cur* cur;  // src: GUESS (medium) current node
    char* next;  // src: GUESS (medium) next node
    char* nextLink;  // src: GUESS (medium) next node of the second drain
    RelFn release = (RelFn)DeallocateFromScrapHeap;  // src: GUESS (medium) per-node release callback
    if (self->unk38) {
        do {
            *(unsigned long long*)&self->unk30 += 8;
            Struct_14050d080_blockEnd* blockEnd = (Struct_14050d080_blockEnd*)((char*)*listHead + 0x400);  // src: GUESS (low) node link boundary
            if ((unsigned long long)self->unk30 < (unsigned long long)blockEnd) {
                cur = (Struct_14050d080_cur*)*listHead;
            } else {
                cur = (Struct_14050d080_cur*)blockEnd->unk00;
                if ((char*)*listHead == (char*)self->unk18) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->unk30 = 0;
                    self->unk10 = listHead;
                    self->unk18 = nullptr;
                } else {
                    self->unk30 = cur;
                }
                release((char*)self, (char*)*listHead);
                *listHead = cur;
            }
        } while (--self->unk38 != 0);
    } else {
        cur = (Struct_14050d080_cur*)*listHead;
    }
    if (cur) {
        // Release each remaining node before unlinking it from the first list.
        do {
            next = cur->unk400;
            if ((char*)cur == (char*)self->unk18) {
                self->unk28 = 0;
                *(unsigned long long*)&self->unk30 = 0;
                self->unk10 = listHead;
                self->unk18 = nullptr;
            } else {
                self->unk30 = next;
            }
            release((char*)self, (char*)cur);
            *listHead = next;
            cur = (Struct_14050d080_cur*)next;
        } while (next);
    }
    self->unk10 = listHead;
    self->unk18 = nullptr;
    self->unk28 = 0;
    self->unk30 = nullptr;
    if (self->unk20) {
        do {
            nextLink = *(char**)((char*)self->unk20 + 0x400);
            release((char*)self, (char*)self->unk20);
            self->unk20 = nextLink;
        } while (nextLink);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}
