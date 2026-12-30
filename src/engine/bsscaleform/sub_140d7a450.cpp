// name: GFxObjectMap::Insert  // src: GUESS (confidence: medium) (hash-map insert with grow, linear probe, and a kind/ptr value slot; no names pin the owner class)
// Hash-map insert/replace of a (key, {kind, ptr}) slot with grow + linear probe.
#include "types/GFxObjectMapEntry.h"
#include "types/Struct_140d7a450.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140d7a450_buckets_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140d7a450_buckets_el {
    unsigned char unk00[0x10];          // 00
    long long chainNext;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];         // 18
};
}

namespace {
// Struct_140d7a450_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7a450_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a450_unk00) == 0x10, "Struct_140d7a450_unk00 layout");
}

namespace {
// Struct_140d7a450_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a450_result {
    unsigned int refTag;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a450_result) == 0x10, "Struct_140d7a450_result layout");
}

namespace {
struct Struct_140d7a450_buckets;
}

namespace {
// Struct_140d7a450_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7a450_map {
    Struct_140d7a450_buckets* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a450_map) == 0x8, "Struct_140d7a450_map layout");
}

namespace {
// Struct_140d7a450_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7a450_table {
    long long count;                    // 00  src: GUESS (medium)
    long long mask;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7a450_table) == 0x10, "Struct_140d7a450_table layout");
}

namespace {
// Struct_140d7a450_probeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7a450_probeSlot {
    unsigned char _pad_0[0x10];
    long long chainNext;                    // 10  src: GUESS (medium)
    unsigned int hashVal;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int refTag;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    long long resource;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7a450_probeSlot) == 0x30, "Struct_140d7a450_probeSlot layout");
}

extern "C" void* GHashSetBase_setRawCapacity_83670(void* map /* src: GUESS (low) */, void* key /* src: GUESS (low) */, unsigned long long newsize /* src: GUESS (medium) */, long long a4 /* src: GUESS (low) */);  // 140d83670
extern "C" __int64 GFxResource_AddRef_077d0(__int64 p /* src: GUESS (low) */);  // 140d077d0
extern "C" void* GHashNode_assign_7ca20(void* self /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140d7ca20
extern "C" void GFxResource_Release_07fb0(void* self /* src: GUESS (low) */);  // 140d07fb0

extern "C" __int64 sub_140d7a450(Struct_140d7a450_map* map /* src: GUESS (medium) */, __int64 key /* src: GUESS (low) */, Struct_140d7a450* value /* src: GUESS (low) */, __int64 hash /* src: GUESS (medium) */) {
    Struct_140d7a450_table* table = (Struct_140d7a450_table*)map->entries;  // src: GUESS (medium)
    __int64 newSize;  // src: GUESS (medium)
    if (map->entries) {
        __int64 mask = table->mask;  // src: GUESS (medium)
        // Grow when load factor exceeds 5/4 of the bucket count.
        if (5LL * table->count <= (unsigned __int64)(4 * mask + 4)) {
        } else {
            newSize = 2 * mask + 2;
            GHashSetBase_setRawCapacity_83670(map, (void*)key, newSize, key);
        }
    } else {
        GHashSetBase_setRawCapacity_83670(map, (void*)key, 8, key);
    }
    unsigned long long bucketIdx = ((Struct_140d7a450_unk00*)map->entries)->sizeMask & (unsigned long long)hash;  // src: GUESS (medium)
    ++*(long long*)map->entries;
    char* buckets = (char*)map->entries;  // src: GUESS (medium)
    Struct_140d7a450_probeSlot* slot = (Struct_140d7a450_probeSlot*)&((Struct_140d7a450_buckets_el*)buckets)[bucketIdx];  // src: GUESS (medium)
    __int64 slotKey = slot->chainNext;  // src: GUESS (medium)
    Struct_140d7a450_result* result;  // src: GUESS (medium)
    if (slotKey == -2) {
        // Empty slot: fill it directly.
        slot->chainNext = -1;
        slot->hashVal = *(unsigned int*)value->resourceId;
        result = (Struct_140d7a450_result*)value->resourceHandle;
        unsigned int kind = result->refTag;  // src: GUESS (medium)
        slot->refTag = kind;
        __int64 ptr = result->resource;  // src: GUESS (medium)
        slot->resource = ptr;
        if (!kind) {
            if (ptr)
                return GFxResource_AddRef_077d0(ptr);
        }
    } else {
        unsigned long long curMask = ((Struct_140d7a450_unk00*)buckets)->sizeMask;  // src: GUESS (medium)
        unsigned long long probe = bucketIdx;  // src: GUESS (medium)
        do
            probe = curMask & (probe + 1);
        while (*(__int64*)&((Struct_140d7a450_buckets_el*)buckets)[probe].chainNext != -2);
        Struct_140d7a450_probeSlot* probeSlot = (Struct_140d7a450_probeSlot*)&((Struct_140d7a450_buckets_el*)buckets)[probe];  // src: GUESS (medium)
        unsigned long long hashVal = slot->hashVal;  // src: GUESS (medium)
        unsigned long long homeIdx = curMask & (hashVal ^ (hashVal >> 8));  // src: GUESS (medium)
        if (homeIdx == bucketIdx) {
            probeSlot->chainNext = slotKey;
            probeSlot->hashVal = slot->hashVal;
            unsigned int kind = slot->refTag;  // src: GUESS (medium)
            probeSlot->refTag = kind;
            __int64 ptr = slot->resource;  // src: GUESS (medium)
            probeSlot->resource = ptr;
            if (!kind && ptr)
                GFxResource_AddRef_077d0(ptr);
            result = (Struct_140d7a450_result*)GHashNode_assign_7ca20(&slot->hashVal, value);
            slot->chainNext = probe;
        } else {
            s64* prevLink = (s64*)&((Struct_140d7a450_buckets_el*)buckets)[homeIdx].chainNext;  // src: GUESS (medium)
            __int64 nextIdx = *prevLink;  // src: GUESS (medium)
            while (*prevLink != (__int64)bucketIdx) {
                prevLink = (s64*)&((Struct_140d7a450_buckets_el*)buckets)[nextIdx].chainNext;
                nextIdx = *prevLink;
            }
            probeSlot->chainNext = slotKey;
            probeSlot->hashVal = slot->hashVal;
            unsigned int kind = slot->refTag;  // src: GUESS (medium)
            probeSlot->refTag = kind;
            __int64 ptr = slot->resource;  // src: GUESS (medium)
            probeSlot->resource = ptr;
            if (!kind && ptr)
                GFxResource_AddRef_077d0(ptr);
            *prevLink = probe;
            slot->hashVal = *(unsigned int*)value->resourceId;
            GFxObjectMapEntry* newValue = value->resourceHandle;  // src: GUESS (medium)
            if (!newValue->key) {
                __int64 ptr2 = (long long)newValue->value;  // src: GUESS (medium)
                if (ptr2)
                    GFxResource_AddRef_077d0(ptr2);
            }
            if (!slot->refTag) {
                GFxObjectMapEntry* ptr3 = (GFxObjectMapEntry*)slot->resource;  // src: GUESS (medium)
                if (ptr3)
                    GFxResource_Release_07fb0(ptr3);
            }
            slot->refTag = newValue->key;
            result = (Struct_140d7a450_result*)newValue->value;
            slot->resource = (__int64)result;
            slot->chainNext = -1;
        }
    }
    return (__int64)result;
}
