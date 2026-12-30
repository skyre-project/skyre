// name: ReleaseRefCountedHandle  // src: GUESS (confidence: low) (decrements refcount at obj+0x28, calls vtable slot 1 of obj+0x20 every 1024th release)
// sub_1405c84d0: release a ref-counted object at *a1+0x20; when the new count's low 10 bits are zero, call vtable slot 1.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405c84d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c84d0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405c84d0_unk20) == 0x10, "Struct_1405c84d0_unk20 layout");
}

namespace {
// Struct_1405c84d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c84d0_obj {
    unsigned char _pad_0[0x20];
    Struct_1405c84d0_unk20* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c84d0_obj) == 0x28, "Struct_1405c84d0_obj layout");
}

extern "C" long long sub_1405c84d0(s64* holder /* src: GUESS (medium) */) {
    long long newCount;  // src: GUESS (medium)
    try {
        Struct_1405c84d0_obj* obj = (Struct_1405c84d0_obj*)(*holder);  // src: GUESS (medium)
        if (obj) {
            // Refcount lives at obj+0x28; the callback target is the subobject at obj+0x20.
            volatile long* refCount = (volatile long*)((long long)obj + 0x28);  // src: GUESS (high)
            newCount = (unsigned)_InterlockedExchangeAdd(refCount, -1) - 1;
            // Only every 1024th release reaches the slot-1 callback.
            if ((newCount & 0x3ff) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&obj->handleRefObject)->DeleteThis)(&obj->handleRefObject);
        }
    } catch (...) {
        throw;
    }
    return newCount;  // src: GUESS (low)
}
