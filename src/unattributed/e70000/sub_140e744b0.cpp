// name: BSTCaseInsensitiveStringMap::GetValuePtr  // src: GUESS (confidence: medium) (case-insensitive string hash with seed 0x1505, chained bucket walk, returns entry value pointer or n)
#include "skd_ints.h"

namespace {
// Struct_140e744b0_map: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e744b0_map {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e744b0_map_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e744b0_map_el {
    unsigned char _pad_0[0x10];
    unsigned char slotData[0x20];  // 10  src: GUESS (low)
};
}
// sub_140e744b0 -- case-insensitive string-keyed hash map lookup (djb2-style hash seed 0x1505 via sub_140cfe240); returns &entry->value (+8) or 0.

namespace {
// Struct_140e744b0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e744b0_e {
    unsigned long long index;           // 00  src: GUESS (low)
    unsigned long long hashIndex;           // 08  src: GUESS (medium)
    unsigned long long key;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e744b0_e) == 0x18, "Struct_140e744b0_e layout");
}
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void*, unsigned long long, unsigned long long);  // 140cfe240
extern "C" int GString_CompareNoCase(const void*, const void*);  // 140cfe2f0
extern "C" long long sub_140e744b0(s64* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */) {
    s64 nullResult = 0;  // src: GUESS (medium) returned when lookup fails
    long long entryPtr = nullResult;  // src: GUESS (medium) bucket entry address, 0 if not found
    if (*map != 0) {
        unsigned long long hash = GString_BernsteinHashFunctionCIS((void*)((*key & 0xfffffffffffffffcull) + 0xc), *(unsigned long long*)(*key & 0xfffffffffffffffcull) & 0x7fffffffffffffffull, 0x1505);  // src: GUESS (medium) hash of key string
        hash = ((Struct_140e744b0_map*)(*map))->sizeMask & hash;  // src: GUESS (medium) bucket index
        Struct_140e744b0_e* e = (Struct_140e744b0_e*)&((Struct_140e744b0_map_el*)(*map))[hash].slotData[0];  // src: GUESS (medium) current bucket node
        unsigned long long idx;  // src: GUESS (low) chain index of matching node
        if (e->index != 0xfffffffffffffffeull && (idx = hash, e->hashIndex == hash)) {
            while (e->hashIndex != hash || GString_CompareNoCase((const char*)((e->key & 0xfffffffffffffffcull) + 0xc), (const char*)((*key & 0xfffffffffffffffcull) + 0xc)) != 0) {
                idx = e->index;
                if (idx == 0xffffffffffffffffull) goto done;
                e = (Struct_140e744b0_e*)&((Struct_140e744b0_map_el*)(*map))[idx].slotData[0];
            }
            if (-1 < (long long)idx) entryPtr = *map + 0x20 + idx * 0x30;
        }
    }
done:
    long long result = entryPtr + 8;  // src: GUESS (medium) pointer to value field
    if (entryPtr == 0) result = nullResult;
    return result;
}
