// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashed 64-bit key insert with chained buckets, free-slot search, and key-match overwrite path)
// sub_1410688d0: scatter table insert/assign for 64-bit key and refcounted value struct
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1410688d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410688d0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410688d0_vtbl) == 0x10, "Struct_1410688d0_vtbl layout");
}

namespace {
// Struct_1410688d0_freeSlot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410688d0_freeSlot {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410688d0_freeSlot) == 0x38, "Struct_1410688d0_freeSlot layout");
}

namespace {
struct RefObj {
    Struct_1410688d0_vtbl* vtbl;
    volatile long refCount;
};

struct Value {
    RefObj* ptr;
    uint32_t d[9];
};

struct Entry {
    uint64_t key;
    RefObj* ptr;
    uint32_t d[9];
    uint32_t pad;
    Entry* next;
};
}

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t searchIndex;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_6a720(void* self);  // 14106a720
extern "C" void sub_14106a210(void* dst, void* next, const void* key, const void* val);

extern "C" bool sub_1410688d0(Table* table /* src: GUESS (medium) */, const u64* keyPtr /* src: GUESS (medium) */, const Value* value /* src: GUESS (medium) */) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);

    Entry* entries;
    for (;;) {
        entries = table->entries;
        if (entries) {
            uint32_t mask = table->capacity - 1;
            size_t k = *keyPtr;
            Entry* slot = entries + (hash & mask);
            if (!slot->next) {
                Entry* sent = table->sentinel;
                slot->key = k;
                slot->ptr = value->ptr;
                RefObj* p = value->ptr;
                if (p)
                    _InterlockedIncrement(&p->refCount);
                slot->ptr = p;
                slot->d[0] = value->d[0];
                slot->d[1] = value->d[1];
                slot->d[2] = value->d[2];
                slot->d[3] = value->d[3];
                slot->d[4] = value->d[4];
                slot->d[5] = value->d[5];
                slot->d[6] = value->d[6];
                slot->d[7] = value->d[7];
                slot->d[8] = value->d[8];
                slot->next = sent;
                --table->freeCount;
                return true;
            }

            Entry* cur = slot;
            do {
                if (cur->key == k) {
                    RefObj* oldPtr = cur->ptr;
                    RefObj* newPtr = value->ptr;
                    if (oldPtr != newPtr) {
                        if (newPtr)
                            _InterlockedIncrement(&newPtr->refCount);
                        cur->ptr = newPtr;
                        if (oldPtr && _InterlockedExchangeAdd(&oldPtr->refCount, -1) == 1) {
                            ((NiRefObject*)oldPtr)->DeleteThis();
                        }
                    }
                    cur->d[0] = value->d[0];
                    cur->d[1] = value->d[1];
                    cur->d[2] = value->d[2];
                    cur->d[3] = value->d[3];
                    cur->d[4] = value->d[4];
                    cur->d[5] = value->d[5];
                    cur->d[6] = value->d[6];
                    cur->d[7] = value->d[7];
                    cur->d[8] = value->d[8];
                    return true;
                }
                cur = cur->next;
            } while (cur != table->sentinel);

            uint32_t freeCnt = table->freeCount;
            Entry* freeSlot = nullptr;
            if (freeCnt) {
                uint32_t idx = table->searchIndex;
                do {
                    uint32_t nextIdx = (idx - 1) & mask;
                    Entry* cand = entries + nextIdx;
                    idx = nextIdx;
                    table->searchIndex = idx;
                    if (cand->next != nullptr)
                        cand = freeSlot;
                    freeSlot = cand;
                } while (!freeSlot);
                table->freeCount = freeCnt - 1;
                if (freeSlot) {
                    unsigned otherHash[16];
                    BSCRC32_CRC_8Bytes(otherHash, slot->key);
                    Entry* head = entries + (otherHash[0] & (table->capacity - 1));
                    if (slot == head) {
                        sub_14106a210(freeSlot, slot->next, keyPtr, value);
                        slot->next = freeSlot;
                    } else {
                        for (Entry* i = head->next; i != slot; i = i->next)
                            head = i;
                        *(__m128i*)((Struct_1410688d0_freeSlot*)freeSlot)->unk00 = *(__m128i*)((const char*)slot + 0x00);
                        *(__m128i*)((Struct_1410688d0_freeSlot*)freeSlot)->unk10 = *(__m128i*)&slot->d[0];
                        *(__m128i*)((Struct_1410688d0_freeSlot*)freeSlot)->unk20 = *(__m128i*)&slot->d[4];
                        *(__m128i*)((Struct_1410688d0_freeSlot*)freeSlot)->unk30 = *(__m128i*)&slot->d[8];
                        head->next = freeSlot;
                        sub_14106a210(slot, table->sentinel, keyPtr, value);
                    }
                    return true;
                }
            }
        }
        BSTScatterTable_Resize_6a720(table);
    }
}
