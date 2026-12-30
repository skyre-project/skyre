// name: hkCachedHashMap<hkStringMapOperations, hkDefaultMemoryTrackerAllocator>::findOrInsertKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.730, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared Dummy * hkCachedHashMap<hkStringMapOperations,hkDefaultMemoryTrackerAllocator>::findOrInsertKey(unsigned long,unsigned long))
// Hash-table find-or-insert for a string key (grows via sub_140abf970 when load > 50%).
#include "types/Struct_140abf260.h"
#include <stdint.h>

namespace {
// Struct_140abf260_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140abf260_unk00 {
    unsigned char _pad_0[0x8];
    void* key;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140abf260_unk00_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140abf260_unk00_b {
    unsigned char _pad_0[0x8];
    void* key;                        // 08  src: GUESS (medium)
    long long payload;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140abf260_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140abf260_a2 {
    signed char firstChar;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140abf260_a2) == 0x8, "Struct_140abf260_a2 layout");
}

extern "C" void hkCachedHashMap_resizeTable_bf970(Struct_140abf260* table, unsigned int newMask);  // 140abf970
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0

extern "C" unsigned long long sub_140abf260(Struct_140abf260* table /* src: GUESS (high) */, Struct_140abf260_a2* a2, long long payload /* src: GUESS (high) */) {
    int cap = table->hashMask;
    if (2 * table->unk08 > cap)
        hkCachedHashMap_resizeTable_bf970(table, 2 * cap + 2);

    signed char c = a2->firstChar;
    long long h = 0;
    if (a2->firstChar) {
        signed char* p = (signed char*)a2;
        do {
            ++p;
            h = c + 0x1F * h;
            c = *p;
        } while (*p);
    }
    unsigned long long key = (unsigned long long)h & 0x7FFFFFFFFFFFFFFFULL;
    unsigned long long i = key & (unsigned long long)(long long)table->hashMask;

    for (;; i = (unsigned long long)(long long)table->hashMask & (i + 1)) {
        unsigned long long off = 0x18 * i;
        if (*(unsigned long long*)((char*)table->entries + off) == key &&
            !hkString_strCmp(a2, ((Struct_140abf260_unk00*)((char*)table->entries + off))->key))
            break;
        if (*(unsigned long long*)((char*)table->entries + off) == 0xFFFFFFFFFFFFFFFFULL) {
            unsigned long long o2 = 0x18 * i;
            *(unsigned long long*)((char*)table->entries + o2) = key;
            ((Struct_140abf260_unk00_b*)((char*)table->entries + o2))->key = a2;
            ((Struct_140abf260_unk00_b*)((char*)table->entries + o2))->payload = payload;
            ++table->unk08;
            return i;
        }
    }
    return i;
}
