// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable[1] on last release, called from CombatPath cto)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408dd740: release a refcounted smart pointer (xadd at +8; on last ref call vtable[1]).
#include <windows.h>

namespace {
// Struct_1408dd740_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd740_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408dd740_obj) == 0x10, "Struct_1408dd740_obj layout");
}

namespace {
// Struct_1408dd740_ppObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408dd740_ppObj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408dd740_ppObj) == 0x8, "Struct_1408dd740_ppObj layout");
}

extern "C" long long sub_1408dd740(Struct_1408dd740_ppObj* ppObj /* src: GUESS (high) */) {
    try {
        Struct_1408dd740_obj* obj = (Struct_1408dd740_obj*)ppObj->unk00;  // src: GUESS (high)
        long long prevRefs = 0;  // src: GUESS (medium)
        if (obj) {
            // Atomically drop the refcount at +8; the thread that sees 1 frees the object.
            prevRefs = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((unsigned int)prevRefs == 1)
                // Last reference: destroy through vtable slot 1 (+8).
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevRefs;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
