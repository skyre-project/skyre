// name: BSTHashMap::FindAndAssignRef  // src: GUESS (confidence: medium) (hashes a 64-bit key, walks bucket chain, swaps refcounted value into out-pointer on hit)
// sub_1409b16c0: hash-map lookup of *a2; on hit, refcount-swap entry value into *a3 and return true.
#include "polymorphic_object.h"
#include "types/BSAnimationGraphEvent.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409b16c0_oldValue: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409b16c0_oldValue {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409b16c0_newValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b16c0_newValue {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b16c0_newValue) == 0xC, "Struct_1409b16c0_newValue layout");
}

namespace {
struct Struct_1409b16c0_entry;
}

namespace {
// Struct_1409b16c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b16c0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* mappedValue;                        // 08  src: GUESS (medium)
    Struct_1409b16c0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b16c0_entry) == 0x18, "Struct_1409b16c0_entry layout");
}

// CRC32Calculator::SizeOf64
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_1409b16c0(clib::BSTScatterTable* self /* src: GUESS (medium) */, BSAnimationGraphEvent* key /* src: GUESS (high) */, s64* outValue /* src: GUESS (high) */) {
    unsigned hashValue;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hashValue, (unsigned long long)key->tag.data);
    char* buckets = (char*)self->entries;  // src: GUESS (high)
    if (buckets) {
        // bucket count is a power of two, so the mask replaces a modulo
        unsigned long long idx = (unsigned long long)hashValue & (unsigned)(self->capacity - 1);  // src: GUESS (medium)
        Struct_1409b16c0_entry* entry = &((Struct_1409b16c0_entry*)buckets)[idx];  // src: GUESS (medium)
        if (entry->next) {
            for (;;) {
                if (entry->key == (unsigned long long)key->tag.data) {
                    Struct_1409b16c0_newValue* newValue = (Struct_1409b16c0_newValue*)entry->mappedValue;  // src: GUESS (medium)
                    long long oldValue = *outValue;  // src: GUESS (medium)
                    if ((long long)newValue != oldValue) {
                        // take a reference on the new value, release the old one
                        if (newValue)
                            _InterlockedIncrement((volatile long*)&newValue->refCount);
                        *outValue = (long long)newValue;
                        if (oldValue) {
                            if (!_InterlockedDecrement((volatile long*)&((Struct_1409b16c0_oldValue*)oldValue)->refCount[0]))
                                ((PolymorphicObject*)oldValue)->DeletingDtor(1);
                        }
                    }
                    return true;
                }
                entry = entry->next;
                if ((char*)entry == (char*)self->sentinel)
                    return false;
            }
        }
    }
    return false;
}
