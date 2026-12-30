// name: ScrapHeap_Clear  // src: GUESS (confidence: low) (drains block lists linked via +0x400, resets head/tail cursors, releases each block, then tail-calls)
// sub_141174ce0: cloned from sub_14050d080 (same instruction shape; address references re-pointed by shapeclone.py)
// Drains three intrusive node lists rooted at a1+0x8 / a1+0x20 (next at +0x400), then tail-calls sub_140ce3f60(a1).

namespace {
// Struct_141174ce0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141174ce0_cur {
    unsigned char _pad_0[0x400];
    char* unk400;  // 400
};
static_assert(sizeof(Struct_141174ce0_cur) == 0x408, "Struct_141174ce0_cur layout");
}

namespace {
// Struct_141174ce0_bucketEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174ce0_bucketEnd {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141174ce0_bucketEnd) == 0x8, "Struct_141174ce0_bucketEnd layout");
}

namespace {
struct Struct_141174ce0_next;
}

namespace {
// Struct_141174ce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141174ce0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* listHead;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
    void* nextTail;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    Struct_141174ce0_next* next;       // 30  src: GUESS (low)
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141174ce0_self) == 0x40, "Struct_141174ce0_self layout");
}
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

typedef void (*RelFn)(char*, char*);
typedef long long (*TailFn)(char*);

extern "C" long long sub_141174ce0(Struct_141174ce0_self* self /* src: GUESS (medium) */) {
    char** listHead = (char**)&self->unk08;  // src: GUESS (medium) (head slot of first list, a1+0x8)
    char* cur;  // src: GUESS (medium) (current node while draining)
    char* next;  // src: GUESS (high) (next pointer read from node +0x400)
    char* nextTail;  // src: GUESS (medium) (next pointer for the third list)
    RelFn releaseFn = (RelFn)DeallocateFromScrapHeap;  // src: GUESS (medium) (per-node release callback)
    if (self->unk38) {
        // Walk the first list, advancing the cursor and releasing blocks as they are passed.
        do {
            *(unsigned long long*)&self->next += 8;
            Struct_141174ce0_bucketEnd* bucketEnd = (Struct_141174ce0_bucketEnd*)(*listHead + 0x400);  // src: GUESS (low) (end of current block)
            if ((unsigned long long)self->next < (unsigned long long)bucketEnd) {
                cur = *listHead;
            } else {
                cur = (char*)bucketEnd->unk00;
                if (*listHead == (char*)self->unk18) {
                    self->unk28 = 0;
                    *(unsigned long long*)&self->next = 0;
                    self->listHead = listHead;
                    self->unk18 = nullptr;
                } else {
                    *(char**)&self->next = cur;
                }
                releaseFn((char*)self, *listHead);
                *listHead = cur;
            }
        } while (--self->unk38 != 0);
    } else {
        cur = *listHead;
    }
    if (cur) {
        // Release the remaining nodes of the first list one by one.
        do {
            next = ((Struct_141174ce0_cur*)cur)->unk400;
            if (cur == (char*)self->unk18) {
                self->unk28 = 0;
                *(unsigned long long*)&self->next = 0;
                self->listHead = listHead;
                self->unk18 = nullptr;
            } else {
                *(char**)&self->next = next;
            }
            releaseFn((char*)self, cur);
            *listHead = next;
            cur = next;
        } while (next);
    }
    self->listHead = listHead;
    self->unk18 = nullptr;
    self->unk28 = 0;
    self->next = nullptr;
    if (self->nextTail) {
        // Release every node of the second list.
        do {
            nextTail = *(char**)((char*)self->nextTail + 0x400);
            releaseFn((char*)self, (char*)self->nextTail);
            self->nextTail = nextTail;
        } while (nextTail);
    }
    return ((TailFn)ScrapHeapAllocator_Dtor)((char*)self);
}
