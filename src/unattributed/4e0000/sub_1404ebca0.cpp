// name: BSSmallBlockAllocator::Reset  // src: GUESS (confidence: medium) (walks 0x50-byte chunk list via +0xA000 link, frees each chunk through sub_140ce3eb0, then zeroes poo)
// sub_1404ebca0: drain/reset bump-chunk pool (0x50-byte slots, next link at +0xA000), release via sub_140ce3eb0.
#include "types/Struct_14021eab0.h"
#include "types/BSSmallBlockAllocator.h"

namespace {
// Struct_1404ebca0_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ebca0_chunk {
    unsigned char _pad_0[0xA000];
    unsigned char unkA000[0x8];  // A000  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404ebca0_chunk) == 0xA008, "Struct_1404ebca0_chunk layout");
}

namespace {
// Struct_1404ebca0_head: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ebca0_head {
    unsigned char _pad_0[0xA000];
    char* unkA000;  // A000
};
static_assert(sizeof(Struct_1404ebca0_head) == 0xA008, "Struct_1404ebca0_head layout");
}

namespace {
// Struct_1404ebca0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ebca0_listHead {
    unsigned char _pad_0[0xA000];
    char* listNext;  // A000  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ebca0_listHead) == 0xA008, "Struct_1404ebca0_listHead layout");
}
extern "C" void Free_e3eb0(void* unused, void* p);  // 140ce3eb0

extern "C" void sub_1404ebca0(Struct_14021eab0* pool /* src: GUESS (medium) */) {
    Struct_1404ebca0_chunk* chunk;  // src: GUESS (medium)
    char* linkSlot;  // src: GUESS (medium)
    char* head;  // src: GUESS (medium)
    char* nextLink;  // src: GUESS (medium)
    Struct_1404ebca0_listHead* listHead;  // src: GUESS (medium)
    char* listNext;  // src: GUESS (medium)
    if (pool->unk30) {
        do {
            *(char**)&pool->unk28 += 0x50;
            chunk = (Struct_1404ebca0_chunk*)pool->unk00;
            linkSlot = (char*)&chunk->unkA000;  // per-chunk link field, read before the chunk is freed
            if ((char*)pool->unk28 < linkSlot) {
                head = (char*)chunk;
            } else {
                head = *(char**)linkSlot;
                if ((char*)chunk == (char*)pool->unk10) {
                    pool->unk20 = 0;
                    pool->unk28 = 0;
                    pool->unk08 = pool;
                    pool->unk10 = 0;
                } else {
                    *(char**)&pool->unk28 = head;
                }
                Free_e3eb0(pool, chunk);
                *(char**)&pool->unk00 = head;
            }
        } while (--pool->unk30);
    } else {
        head = (char*)pool->unk00;
    }
    if (head) {
        do {
            nextLink = ((Struct_1404ebca0_head*)head)->unkA000;
            if (head == (char*)pool->unk10) {
                pool->unk20 = 0;
                pool->unk28 = 0;
                pool->unk08 = pool;
                pool->unk10 = 0;
            } else {
                *(char**)&pool->unk28 = nextLink;
            }
            Free_e3eb0(pool, head);
            *(char**)&pool->unk00 = nextLink;
            head = nextLink;
        } while (nextLink);
    }
    pool->unk08 = pool;
    pool->unk10 = 0;
    pool->unk20 = 0;
    pool->unk28 = 0;
    if (pool->unk18) {
        do {
            listHead = (Struct_1404ebca0_listHead*)pool->unk18;
            listNext = listHead->listNext;
            Free_e3eb0(pool, listHead);
            *(char**)&pool->unk18 = listNext;
        } while (listNext);
    }
}
