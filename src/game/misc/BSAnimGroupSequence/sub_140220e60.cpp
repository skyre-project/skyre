// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via xadd, calls vtbl[1] destructor on last release, takes a pointer-to-poi)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140220e60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140220e60_obj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140220e60_obj) == 0xC, "Struct_140220e60_obj layout");
}
// sub_140220e60: refcount release of *refHandle (xadd on +8; if last ref, vtbl[1](obj)).
extern "C" __int64 sub_140220e60(volatile signed __int32** refHandle /* src: GUESS (medium) */) {
    try {
        volatile Struct_140220e60_obj* obj = (Struct_140220e60_obj*)*refHandle;  // src: GUESS (medium)
        if (obj) {
            // +8 is the refcount slot (same offset as BSAnimGroupSequence::_refCount).
            __int64 prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (medium)
            if ((int)prevCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)&obj->unk00)->DeleteThis)(&obj->unk00);
            return prevCount;  // src: GUESS (low)
        }
        return 0;
    } catch (...) {
        throw;
    }
}
