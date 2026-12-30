// name: BSScaleform::MergeFrom  // src: GUESS (confidence: medium) (merges src array and hash map entries into dst, summing counts and inserting missing keys)
// sub_140e5be70: merges array entries (+0x10) and hash map entries (+0x28) from a2 into a1
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140e5be70_dstMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5be70_dstMap {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5be70_dstMap) == 0x10, "Struct_140e5be70_dstMap layout");
}

namespace {
struct Struct_140e5be70_node;
}

namespace {
// Struct_140e5be70_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5be70_bucket {
    Struct_140e5be70_node* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5be70_bucket) == 0x8, "Struct_140e5be70_bucket layout");
}

namespace {
// Struct_140e5be70_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5be70_node {
    unsigned char _pad_0[0x8];
    unsigned long long nodeCapacity;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5be70_node) == 0x10, "Struct_140e5be70_node layout");
}

namespace {
// Struct_140e5be70_dstSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5be70_dstSlot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long refObject;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5be70_dstSlot) == 0x10, "Struct_140e5be70_dstSlot layout");
}

namespace {
// Struct_140e5be70_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5be70_chain {
    long long idxS;                    // 00  src: GUESS (low)
    long long homeBucket;                    // 08  src: GUESS (medium)
    long long key;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5be70_chain) == 0x18, "Struct_140e5be70_chain layout");
}

namespace {
// Struct_140e5be70_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5be70_dst {
    unsigned char _pad_0[0x10];
    long long entries;                    // 10  src: GUESS (medium)
    long long count;                    // 18  src: GUESS (medium)
    long long capacity;                    // 20  src: GUESS (low)
    long long map;                    // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5be70_dst) == 0x30, "Struct_140e5be70_dst layout");
}

namespace {
// Struct_140e5be70_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5be70_src {
    unsigned char _pad_0[0x10];
    unsigned long long entries;           // 10  src: GUESS (low)
    unsigned long long entryCount;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long map;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5be70_src) == 0x30, "Struct_140e5be70_src layout");
}

namespace {
struct RefObj;
}

extern "C" long RefCountImpl_AddRef(void* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long long GHashSet_Add_e6a70(void* table, void* a2, void* entry, unsigned long long hash);  // 140de6a70
extern "C" void GArrayDataBase_GFxAmpMovieFunctionStats_FuncStats_Reserve(void* self, void* pheapAddr, long long newCapacity);  // 140deb080

extern "C" void sub_140e5be70(Struct_140e5be70_dst* dst /* src: GUESS (medium) */, Struct_140e5be70_src* src /* src: GUESS (medium) */) {
    u64 skipCount = 0;  // src: GUESS (low)
    u64 srcIdx = 0;  // src: GUESS (medium)
    if (src->entryCount) {
        long long srcByteOff = 0;  // src: GUESS (medium)
        do {
            unsigned long long dstCount = dst->count;  // src: GUESS (medium)
            unsigned long long dstIdx = 0;  // src: GUESS (medium)
            if (dstCount) {
                unsigned long long srcEntries = src->entries;  // src: GUESS (medium)
                unsigned long long* dstEntry = (unsigned long long*)dst->entries;  // src: GUESS (medium)
                while (*dstEntry != *(unsigned long long*)(srcEntries + srcByteOff) || dstEntry[1] != *(unsigned long long*)(srcEntries + srcByteOff + 8)) {
                    ++dstIdx;
                    dstEntry += 4;
                    if (dstIdx >= dstCount)
                        goto LABEL_8;
                }
                unsigned long long dstByteOff = 0x20 * dstIdx;  // src: GUESS (medium)
                *(unsigned int*)(dstByteOff + dst->entries + 0x10) += *(unsigned int*)(srcEntries + srcByteOff + 0x10);
                *(unsigned long long*)(dst->entries + dstByteOff + 0x18) += *(unsigned long long*)(srcByteOff + src->entries + 0x18);
                goto LABEL_16;
            }
        LABEL_8: {
            unsigned long long oldCount = dst->count;  // src: GUESS (medium)
            unsigned long long srcEntries = src->entries;  // src: GUESS (medium)
            unsigned long long dstCap = dst->capacity;  // src: GUESS (medium)
            unsigned long long newCount = oldCount + 1;  // src: GUESS (medium)
            if (oldCount + 1 >= oldCount) {
                if (newCount >= dstCap) {
                    long long newCap = newCount + (newCount >> 2);  // src: GUESS (low)
                    GArrayDataBase_GFxAmpMovieFunctionStats_FuncStats_Reserve(&dst->entries, &dst->entries, newCap);
                }
            } else if (newCount < (dstCap >> 1)) {
                long long newCap = oldCount + 1;  // src: GUESS (low)
                GArrayDataBase_GFxAmpMovieFunctionStats_FuncStats_Reserve(&dst->entries, &dst->entries, newCap);
            }
            long long dstData = dst->entries;  // src: GUESS (medium)
            dst->count = newCount;
            unsigned long long newByteOff = 0x20 * newCount;  // src: GUESS (medium)
            _mm_storeu_si128((__m128i*)(newByteOff + dstData - 0x20), _mm_loadu_si128((const __m128i*)(srcEntries + srcByteOff)));
            _mm_storeu_si128((__m128i*)(newByteOff + dstData - 0x10), _mm_loadu_si128((const __m128i*)(srcEntries + srcByteOff + 0x10)));
        }
        LABEL_16:
            ++srcIdx;
            srcByteOff += 0x20;
        } while (srcIdx < src->entryCount);
    }

    unsigned long long* srcMap = (unsigned long long*)src->map;  // src: GUESS (medium)
    unsigned long long* srcMapRef = &src->map;  // src: GUESS (medium)
    __m128i loaded;  // src: GUESS (low)
    __m128i pair;  // src: GUESS (low)
    if (srcMap) {
        u64 srcMapCap = srcMap[1];  // src: GUESS (medium)
        unsigned long long* slotPtr = srcMap + 2;  // src: GUESS (medium)
        do {
            if (*slotPtr != 0xFFFFFFFFFFFFFFFEULL)
                break;
            ++skipCount;
            slotPtr += 4;
        } while (skipCount <= srcMapCap);
        pair.m128i_u64[0] = (unsigned long long)srcMapRef;
        pair.m128i_u64[1] = skipCount;
        loaded = _mm_load_si128(&pair);
    } else {
        loaded = _mm_setzero_si128();
    }
    _mm_store_si128(&pair, loaded);

    Struct_140e5be70_bucket* bucket = (Struct_140e5be70_bucket*)pair.m128i_u64[0];  // src: GUESS (medium)
    long long bucketIdx = pair.m128i_u64[1];  // src: GUESS (medium)

    while (bucket) {
        unsigned long long* node = (unsigned long long*)bucket->entries;  // src: GUESS (medium)
        if (!node || bucketIdx > (long long)node[1])
            break;

        unsigned char* key = (unsigned char*)&node[4 * bucketIdx + 4];  // src: GUESS (medium)
        u64* valPtr = &node[4 * bucketIdx + 5];  // src: GUESS (medium)
        pair.m128i_u64[0] = (unsigned long long)key;
        pair.m128i_u64[1] = (unsigned long long)valPtr;

        Struct_140e5be70_dstMap* dstMap = (Struct_140e5be70_dstMap*)dst->map;  // src: GUESS (medium)
        unsigned long long hash = (unsigned long long)key[0]  // src: GUESS (medium)
                                  + 0x5D02F409D62AEE81ULL * key[6] + 0xD7C3E496A311B1BFULL * key[7] + 0x9B302C28162C613FULL * key[5] + 0x00FC5D1543EC5F01ULL * key[4] + 0x1003FULL * (key[1] + 0x1003FULL * (key[2] + 0x1003FULL * key[3])) - 0x514D9AFBC3E934FBULL;

        if (!dstMap)
            goto LABEL_40;

        {
            unsigned long long idx = hash & dstMap->sizeMask;  // src: GUESS (medium)
            long long idxS = idx;  // src: GUESS (medium)
            Struct_140e5be70_chain* chain = (Struct_140e5be70_chain*)((long long)dstMap + 0x20 * idx + 0x10);  // src: GUESS (medium)
            if ((unsigned long long)chain->idxS == 0xFFFFFFFFFFFFFFFEULL || (unsigned long long)chain->homeBucket != idx)
                goto LABEL_40;
            while ((unsigned long long)chain->homeBucket != idx || (unsigned long long)chain->key != *(unsigned long long*)key) {
                idxS = chain->idxS;
                if (idxS == -1)
                    goto LABEL_40;
                chain = (Struct_140e5be70_chain*)((long long)dstMap + 0x20 * idxS + 0x10);
            }
            if (idxS >= 0) {
                Struct_140e5be70_dstSlot* dstSlot = (Struct_140e5be70_dstSlot*)((long long)dstMap + 0x20 * (idxS + 1));  // src: GUESS (medium)
                dstSlot->key = *(unsigned long long*)key;
                if (*valPtr)
                    RefCountImpl_AddRef((char*)(*valPtr));
                if (dstSlot->refObject)
                    RefCountImpl_Release((RefObj*)dstSlot->refObject);
                dstSlot->refObject = *valPtr;
            } else {
            LABEL_40:
                GHashSet_Add_e6a70(&dst->map, &dst->map, &pair, hash);
            }
        }

        Struct_140e5be70_node* node2 = bucket->entries;  // src: GUESS (medium)
        unsigned long long nodeCap = node2->nodeCapacity;  // src: GUESS (medium)
        if (bucketIdx <= (long long)nodeCap && (unsigned long long)(++bucketIdx) <= nodeCap) {
            unsigned long long* slotPtr2 = (unsigned long long*)(0x20 * bucketIdx + (unsigned long long)node2 + 0x10);  // src: GUESS (medium)
            do {
                if (*slotPtr2 != 0xFFFFFFFFFFFFFFFEULL)
                    break;
                ++bucketIdx;
                slotPtr2 += 4;
            } while ((unsigned long long)bucketIdx <= nodeCap);
        }
    }
}
