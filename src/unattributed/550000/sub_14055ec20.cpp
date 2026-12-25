// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via xadd, calls vtable[1] on last release)
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"
// sub_14055ec20: smart-pointer release; xadd refcount at +8, on last ref call vtable[1].
namespace {
// Struct_14055ec20_vtbl: slot 1 of the released object returns rax (NiRefObject_vtbl::DeleteThis is void); src: SHAPE (docs/naming.md)
struct Struct_14055ec20_vtbl {
    void* unk00;
    s64 (*unk08)(NiRefObject*);
};
}

extern "C" long long sub_14055ec20(NiRefObject** slot /* src: GUESS (medium) */) {
    s64 prevCount;  // src: GUESS (medium)
    try {
        NiRefObject* obj = *slot;  // src: GUESS (medium)
        if (obj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, 0xFFFFFFFF);
            // Previous count was 1, so this release dropped the last reference.
            if ((int)prevCount == 1)
                return ((long long (*)(NiRefObject*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
