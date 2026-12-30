// name: ReleaseRefCountedHandle  // src: GUESS (confidence: medium) (decrements a refcount at obj+0x28 via interlocked add, calls vtbl slot on zero, called from Actor/Pr)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14018eb20_counted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018eb20_counted {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14018eb20_counted) == 0x10, "Struct_14018eb20_counted layout");
}

namespace {
// Struct_14018eb20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018eb20_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14018eb20_obj) == 0x28, "Struct_14018eb20_obj layout");
}

// Refcount release of object at *a1 (count at +0x28 of base +0x20); calls vtbl[1] when low 10 bits hit 0.
extern "C" long long sub_14018eb20(s64* handle /* src: GUESS (medium) */) {
    try {
        Struct_14018eb20_obj* obj = (Struct_14018eb20_obj*)(*handle);  // src: GUESS (medium)
        if (obj) {
            Struct_14018eb20_counted* counted = (Struct_14018eb20_counted*)&obj->handleRef;  // src: GUESS (low)
            unsigned newCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&counted->refCount, -1) - 1;  // src: GUESS (medium)
            // Free/destroy path runs when the low 10 bits of the count reach zero.
            if ((newCount & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)counted)->DeleteThis)(counted);
            return newCount;  // src: GUESS (low)
        }
        return 0;
    } catch (...) {
        throw;
    }
}
