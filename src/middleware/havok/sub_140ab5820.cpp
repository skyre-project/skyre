// name: hkCachedHashMap<hkStringMapOperations, hkContainerHeapAllocator>::findOrInsertKey  // src: HAVOK_SDK (between matched neighbours of the same object 0.730, 1 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries; declared Dummy * hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findOrInsertKey(unsigned long,unsigned long))
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-table find-or-insert keyed by string hash (grows table when count*2 > cap).
#include <windows.h>

namespace {
// Struct_140ab5820_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ab5820_off {
    unsigned char _pad_0[0x8];
    void* key;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ab5820_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5820_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    int hashMask;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab5820_a1) == 0x10, "Struct_140ab5820_a1 layout");
}

namespace {
// Struct_140ab5820_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5820_a2 {
    signed char firstChar;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140ab5820_a2) == 0x8, "Struct_140ab5820_a2 layout");
}

namespace {
// Struct_140ab5820_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab5820_e {
    long long hashBits;                    // 00  src: GUESS (low)
    void* key;                        // 08  src: GUESS (medium)
    void* payload;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab5820_e) == 0x18, "Struct_140ab5820_e layout");
}

extern "C" void hkCachedHashMap_resizeTable_b5f10(long long* self, int cap);  // 140ab5f10
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140ab5820(Struct_140ab5820_a1* self, Struct_140ab5820_a2* object /* src: GUESS (low) */, void* payload /* src: GUESS (medium) */) {
    int unk0C = self->hashMask;
    if (2 * self->entryCount > unk0C)
        hkCachedHashMap_resizeTable_b5f10((long long*)self, 2 * unk0C + 2);

    signed char unk00 = (char)object->firstChar;
    long long hash = 0;
    if (object->firstChar) {
        signed char* cursor = (signed char*)object;
        do {
            ++cursor;
            hash = unk00 + 0x1F * hash;
            unk00 = *cursor;
        } while (*cursor);
    }
    long long hashBits = hash & 0x7FFFFFFFFFFFFFFFLL;
    unsigned long long i = (long long)self->hashMask & hashBits;
    for (;; i = (unsigned long long)((long long)self->hashMask) & (i + 1)) {
        unsigned long long off = 0x18 * i;
        if (*(long long*)(off + self->entries) == hashBits &&
            !hkString_strCmp(object, ((Struct_140ab5820_off*)((char*)off + self->entries))->key))
            break;
        if (*(long long*)(off + self->entries) == -1) {
            Struct_140ab5820_e* e = (Struct_140ab5820_e*)(self->entries + off);
            e->hashBits = hashBits;
            e->key = object;
            e->payload = payload;
            ++self->entryCount;
            return i;
        }
    }
    return i;
}
