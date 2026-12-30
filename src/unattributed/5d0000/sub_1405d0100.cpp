// name: ReleaseRefCountedPointer  // src: GUESS (confidence: low) (decrements refcount at inner+0x28 and calls vtbl[1] when low 10 bits hit zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1405d0100: release *a1's refcounted sub-object (count at +0x28); call vtbl[1] when (count & 0x3FF)==0
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1405d0100_refBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d0100_refBase {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d0100_refBase) == 0xC, "Struct_1405d0100_refBase layout");
}

namespace {
struct Guard {
    ~Guard() {}
};
}

extern "C" long long sub_1405d0100(s64* holder /* src: GUESS (medium) */) {
    Guard g;
    long long inner = *holder;  // src: GUESS (medium)
    unsigned int newCount;  // src: GUESS (medium)
    if (inner) {
        volatile Struct_1405d0100_refBase* refBase = (Struct_1405d0100_refBase*)(inner + 0x20);  // src: GUESS (medium)
        long prevCount = _InterlockedExchangeAdd((volatile long*)&refBase->refCount, -1);  // src: GUESS (medium)
        newCount = prevCount - 1;
        // Refcount low 10 bits wrapped to zero: run the object's release slot.
        if ((newCount & 0x3FF) == 0)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refBase->unk00)->DeleteThis)(&refBase->unk00);
    }
    return newCount;
}
