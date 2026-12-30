// name: BSPointerHandle_Release  // src: GUESS (confidence: low) (decrements a refcount at +0x28 and calls a vtable slot every 0x400 releases, a handle-release patter)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14018e990_refCountBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018e990_refCountBlock {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14018e990_refCountBlock) == 0x10, "Struct_14018e990_refCountBlock layout");
}

namespace {
// Struct_14018e990_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018e990_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14018e990_obj) == 0x28, "Struct_14018e990_obj layout");
}

// Releases a ref-counted handle; when the count reaches a multiple of 0x400, calls the vtable slot at +8.
extern "C" __int64 sub_14018e990(s64* handle /* src: GUESS (medium) */) {
    try {
        s64 returnValue = 0;  // src: GUESS (medium)
        Struct_14018e990_obj* obj = (Struct_14018e990_obj*)*handle;  // src: GUESS (medium)
        if (obj) {
            Struct_14018e990_refCountBlock* refCountBlock = (Struct_14018e990_refCountBlock*)&obj->handleRef;  // src: GUESS (medium)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&refCountBlock->refCount, -1);  // src: GUESS (medium)
            unsigned int newCount = prevCount - 1;  // src: GUESS (medium)
            returnValue = newCount;
            if ((newCount & 0x3FF) == 0) {
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCountBlock)->DeleteThis)(refCountBlock);
            }
        }
        return returnValue;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
