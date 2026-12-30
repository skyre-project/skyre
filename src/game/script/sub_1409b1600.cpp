// name: HashTable::FindAndAssignRef  // src: GUESS (confidence: low) (bucket chain walk, refcount swap on slot)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/Struct_1402887e0_unk10_el.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1409b1600_oldValue: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b1600_oldValue {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1600_oldValue) == 0x10, "Struct_1409b1600_oldValue layout");
}

namespace {
// Struct_1409b1600_newValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b1600_newValue {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1600_newValue) == 0xC, "Struct_1409b1600_newValue layout");
}

namespace {
// Struct_1409b1600_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b1600_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b1600_entry) == 0x18, "Struct_1409b1600_entry layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" bool sub_1409b1600(clib::BSTScatterTable* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, void** slot /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) (hash of key, filled by sub_140ce2570)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* table = (char*)self->entries;  // src: GUESS (medium) (bucket array base)
    if (!table)
        return false;
    unsigned long long bucketIndex = (unsigned long long)(self->capacity - 1) & hash;  // src: GUESS (medium) (mask = bucket count - 1)
    // 24-byte entries: key at +0, value at +8, next pointer at +0x10
    Struct_1409b1600_entry* entry = (Struct_1409b1600_entry*)&((Struct_1402887e0_unk10_el*)table)[(bucketIndex * 3)];  // src: GUESS (medium) (first entry of bucket)
    if (entry->next == 0)
        return false;
    while (entry->key != *key) {
        entry = (Struct_1409b1600_entry*)entry->next;
        if ((char*)entry == (char*)self->sentinel)
            return false;
    }
    Struct_1409b1600_newValue* newValue = (Struct_1409b1600_newValue*)entry->mappedValue;  // src: GUESS (medium) (refcounted object stored in entry)
    void* oldValue = *slot;  // src: GUESS (medium) (object currently held by slot)
    if (newValue != oldValue) {
        if (newValue)
            _InterlockedIncrement((volatile long*)&newValue->refCount);
        *slot = newValue;
        if (oldValue) {
            // release the previous reference; destroy when it was the last one
            // vtable slot 0 (0x00) is the destructor
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1409b1600_oldValue*)oldValue)->refCount, -1) == 1)
                ((PolymorphicObject*)oldValue)->DeletingDtor(1);
        }
    }
    return true;
}
