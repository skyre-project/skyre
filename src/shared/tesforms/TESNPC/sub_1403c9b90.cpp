// name: BSTHashMap::RemoveAndGet  // src: GUESS (confidence: medium) (hashes key into bucket, unlinks matching node, copies its refcounted payload into caller's smart-poi)
// Hash-table lookup-and-unlink of a bucket node, copying its shared_ptr-style payload into the caller's slot.
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"

namespace {
struct Struct_1403c9b90_nextNode;
}

namespace {
// Struct_1403c9b90_map: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_1403c9b90_map {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    Struct_1403c9b90_nextNode* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c9b90_map) == 0x18, "Struct_1403c9b90_map layout");
}

namespace {
// Struct_1403c9b90_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c9b90_nextNode {
    long long unk00;                    // 00
    long long releasedObj;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1403c9b90_nextNode) == 0x18, "Struct_1403c9b90_nextNode layout");
}

namespace {
// Struct_1403c9b90_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c9b90_outSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1403c9b90_outSlot) == 0x8, "Struct_1403c9b90_outSlot layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned char sub_1403c9b90(Struct_1403c9b90_map* map /* src: GUESS (medium) */, char* buckets /* src: GUESS (medium) */, int hash /* src: GUESS (medium) */, s64* key /* src: GUESS (medium) */, void*** outPtr /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (medium)
    if (buckets) {
        Struct_1403c9b90_nextNode* node = &((Struct_1403c9b90_nextNode*)buckets)[(unsigned int)(hash & (unsigned int)(map->capacity - 1))];  // src: GUESS (medium)
        if (node->unk10) {
            Struct_1403c9b90_nextNode* prev = 0;  // src: GUESS (medium)
            while (node->unk00 != *key) {
                prev = node;
                node = (Struct_1403c9b90_nextNode*)node->unk10;
                if ((long long*)node == (long long*)map->sentinel)
                    return found;  // src: GUESS (low)
            }
            Struct_1403c9b90_outSlot* outSlot = (Struct_1403c9b90_outSlot*)*outPtr;  // src: GUESS (medium)
            volatile long* oldObj = (volatile long*)outSlot->unk00;  // src: GUESS (medium)
            volatile long* newObj = (volatile long*)node->releasedObj;  // src: GUESS (medium)
            if (oldObj != newObj) {
                if (newObj)
                    _InterlockedIncrement(newObj + 2);
                outSlot->unk00 = (void*)newObj;
                if (oldObj && _InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF) == 1)
                    ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);  // class: GUESS (confidence: high) (read, not recorded)
            }
            found = 1;
            Struct_1403c9b90_nextNode* nextNode = (Struct_1403c9b90_nextNode*)node->unk10;  // src: GUESS (medium)
            long long sentinel = (long long)map->sentinel;  // src: GUESS (medium)
            if ((long long)nextNode == sentinel) {
                if (prev)
                    prev->unk10 = sentinel;
                node->unk10 = 0;
                volatile long* releasedObj = (volatile long*)node->releasedObj;  // src: GUESS (medium)
                if (releasedObj && _InterlockedExchangeAdd(releasedObj + 2, 0xFFFFFFFF) == 1)
                    ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)releasedObj)->DeleteThis)(releasedObj);  // class: GUESS (confidence: high) (read, not recorded)
            } else {
                node->unk10 = 0;
                volatile long* releasedObj2 = (volatile long*)node->releasedObj;  // src: GUESS (medium)
                if (releasedObj2 && _InterlockedExchangeAdd(releasedObj2 + 2, 0xFFFFFFFF) == 1)
                    ((void(__fastcall*)(volatile long*))(*(const NiRefObject_vtbl**)releasedObj2)->DeleteThis)(releasedObj2);  // class: GUESS (confidence: high) (read, not recorded)
                if (nextNode) {
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)nextNode));
                    node->unk10 = nextNode->unk10;
                } else {
                    node->unk00 = 0;
                    node->releasedObj = 0;
                    node->unk10 = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                nextNode->unk10 = 0;
            }
            ++map->unk08;
        }
    }
    return found;  // src: GUESS (low)
}
