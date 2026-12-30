// name: IsLookupMatchingGlobalTarget  // src: GUESS (confidence: low) (takes a refcounted global at +0x210, compares lookup+8 to it, then calls sub_1409b0ce0 on target)
// sub_1409c1b00: acquire ref-counted global object, compare/test via sub_1409b0ce0, release ref via guard dtor.
#include "polymorphic_object.h"
#include "types/SaveStorageWrapper.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409c1b00_global: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c1b00_global {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c1b00_global) == 0xC, "Struct_1409c1b00_global layout");
}

namespace {
// Struct_1409c1b00_lookup: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c1b00_lookup {
    unsigned int handleId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* ownerRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c1b00_lookup) == 0x10, "Struct_1409c1b00_lookup layout");
}

// BSStream::WriteUInt32 (known name, comment only)
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" char DAT_1421a36e0[];

namespace {
struct RefGuard {
    char* obj;  // src: GUESS (low) refcounted global held until return
    ~RefGuard() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};
}

extern "C" bool sub_1409c1b00(Struct_1409c1b00_lookup* lookup /* src: GUESS (low) */, SaveStorageWrapper* target /* src: GUESS (low) */) {
    RefGuard guard;  // src: GUESS (medium) holds a +1 ref on the global until return
    guard.obj = 0;
    char* cached = 0;  // src: GUESS (medium) copy of the global, null if absent
    Struct_1409c1b00_global* global = (Struct_1409c1b00_global*)*(char**)(*(char**)GameVM_pInstance + 0x210);  // src: GUESS (medium) global object at +0x210
    if (global) {
        cached = (char*)global;
        _InterlockedIncrement((volatile long*)&global->refCount);
        guard.obj = (char*)global;
    }
    bool matched = (char*)lookup->ownerRef == cached && BSStream_WriteUInt32(target, lookup->handleId) == 0;  // src: GUESS (medium)
    return matched;  // src: GUESS (low)
}
