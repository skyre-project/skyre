// name: ReleaseRefCountedObject  // src: GUESS (confidence: low) (atomically decrements refcount at obj+0x28; on low-10-bit zero calls vfunc[1] of subobject at +0x20)
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"

namespace {
// Struct_1406baf30_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406baf30_handle {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406baf30_handle) == 0x8, "Struct_1406baf30_handle layout");
}

// sub_1406baf30: decrement refcount at +0x28 of *a1 (object +0x20); when low 10 bits hit 0, call vfunc[1].
extern "C" long long sub_1406baf30(Struct_1406baf30_handle* handle /* src: GUESS (medium) */) {
    try {
        TESObjectREFR* obj = (TESObjectREFR*)handle->reference;  // src: GUESS (medium) (NiPointer<TESObjectREFR>: BSHandleRefObject base at +0x20, refcount +0x28)
        if (obj) {
            volatile long* refCount = (volatile long*)&static_cast<BSHandleRefObject&>(*obj)._refCount;  // src: COMMONLIB (NiRefObject::_refCount via the BSHandleRefObject base at +0x20; low 10 bits = count)
            unsigned newCount = (unsigned)_InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (medium)
            if ((newCount & 0x3ff) == 0) {
                // Low 10 bits reached zero: call the vfunc in the embedded subobject at +0x20.
                BSHandleRefObject* sub = &static_cast<BSHandleRefObject&>(*obj);  // src: COMMONLIB (TESObjectREFR : BSHandleRefObject at +0x20)
                return ((long long (*)(BSHandleRefObject*))(*(BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // src: COMMONLIB (DeleteThis, slot 1)
            }
            return newCount;
        }
    } catch (...) {
        throw;
    }
    return 0;
}
