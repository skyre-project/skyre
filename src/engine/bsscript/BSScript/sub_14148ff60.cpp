// name: BSTBTree::~BSTBTree  // src: GUESS (confidence: medium) (frees all nodes and the free list, zeroes the count, destroys the scrap allocator; called at scope end)
// sub_14148ff60: drain per-object pending/free lists on self (+0x10 pending, +0x18 free list), then tail-call sub_140ce3f60.
#include "types/Struct_14148fc20.h"

namespace {
// Struct_14148ff60_pending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148ff60_pending {
    unsigned char _pad_0[0x30];
    unsigned char children[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14148ff60_pending) == 0x6C, "Struct_14148ff60_pending layout");
}

namespace {
struct Struct_14148ff60_freeHead;
}

namespace {
// Struct_14148ff60_freeHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148ff60_freeHead {
    unsigned char _pad_0[0x30];
    Struct_14148ff60_freeHead* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148ff60_freeHead) == 0x38, "Struct_14148ff60_freeHead layout");
}
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" long long BSTBTree_FreeSubtree(void* self, void* p /* src: GUESS (low) */, long long out /* src: GUESS (low) */, unsigned char b /* src: GUESS (low) */);  // 14148fc20

extern "C" void sub_14148ff60(Struct_14148fc20* self /* src: GUESS (high) */) {
    char scratch;  // src: GUESS (medium) out-param for sub_14148fc20, value unused
    Struct_14148ff60_pending* pending = (Struct_14148ff60_pending*)*(char**)&self->unk10;  // src: GUESS (medium)
    if (pending) {
        int count = pending->count;  // src: GUESS (medium)
        if (count) {
            char* cursor = (char*)&pending->children;  // src: GUESS (medium)
            do {
                BSTBTree_FreeSubtree(self, cursor, (long long)&scratch, true);
                cursor += 8;
                --count;
            } while (count);
            BSTBTree_FreeSubtree(self, cursor, (long long)&scratch, true);
        }
        DeallocateFromScrapHeap(self, pending);
        *(int*)&self->unk0C -= 6;
    }
    self->unk10 = nullptr;
    Struct_14148ff60_freeHead* freeHead = (Struct_14148ff60_freeHead*)*(char**)&self->freeHead;  // src: GUESS (medium)
    while (freeHead) {
        Struct_14148ff60_freeHead* freeItem = freeHead;  // src: GUESS (medium)
        freeHead = freeHead->next;
        DeallocateFromScrapHeap(self, freeItem);
    }
    self->unk08 = 0;
    ScrapHeapAllocator_Dtor(self);
}
