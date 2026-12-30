// name: BSSmallBlockAllocator::Reset  // src: GUESS (confidence: medium) (walks 0x50-byte chunk list via +0xA000 link, frees each chunk through sub_140ce3eb0, then zeroes poo)
// sub_1404ebca0: drain/reset bump-chunk pool (0x50-byte slots, next link at +0xA000), release via sub_140ce3eb0.
#include "types/Struct_14021eab0.h"
#include "types/BSSmallBlockAllocator.h"

namespace {
// Struct_1404ebca0_chunk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ebca0_chunk {
    unsigned char _pad_0[0xA000];
    unsigned char next[0x8];  // A000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ebca0_chunk) == 0xA008, "Struct_1404ebca0_chunk layout");
}

namespace {
// Struct_1404ebca0_head: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ebca0_head {
    unsigned char _pad_0[0xA000];
    char* next;  // A000  src: GUESS (medium)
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
    if (pool->count) {
        do {
            *(char**)&pool->readCursor += 0x50;
            chunk = (Struct_1404ebca0_chunk*)pool->headBlock;
            linkSlot = (char*)&chunk->next;  // per-chunk link field, read before the chunk is freed
            if ((char*)pool->readCursor < linkSlot) {
                head = (char*)chunk;
            } else {
                head = *(char**)linkSlot;
                if ((char*)chunk == (char*)pool->tailBlock) {
                    pool->unk20 = 0;
                    pool->readCursor = 0;
                    pool->tailLink = pool;
                    pool->tailBlock = 0;
                } else {
                    *(char**)&pool->readCursor = head;
                }
                Free_e3eb0(pool, chunk);
                *(char**)&pool->headBlock = head;
            }
        } while (--pool->count);
    } else {
        head = (char*)pool->headBlock;
    }
    if (head) {
        do {
            nextLink = ((Struct_1404ebca0_head*)head)->next;
            if (head == (char*)pool->tailBlock) {
                pool->unk20 = 0;
                pool->readCursor = 0;
                pool->tailLink = pool;
                pool->tailBlock = 0;
            } else {
                *(char**)&pool->readCursor = nextLink;
            }
            Free_e3eb0(pool, head);
            *(char**)&pool->headBlock = nextLink;
            head = nextLink;
        } while (nextLink);
    }
    pool->tailLink = pool;
    pool->tailBlock = 0;
    pool->unk20 = 0;
    pool->readCursor = 0;
    if (pool->freeBlocks) {
        do {
            listHead = (Struct_1404ebca0_listHead*)pool->freeBlocks;
            listNext = listHead->listNext;
            Free_e3eb0(pool, listHead);
            *(char**)&pool->freeBlocks = listNext;
        } while (listNext);
    }
}
