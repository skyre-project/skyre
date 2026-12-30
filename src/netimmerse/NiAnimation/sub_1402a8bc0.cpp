// name: NiPointer<NiColorInterpolator>::operator=  // src: GUESS (confidence: high) (counted pointer assignment; TESImageSpaceModifier::Load uses it)
#include "types/NiColorInterpolator.h"
#include <intrin.h>

namespace {
// Struct_1402a8bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a8bc0_self {
    void* interpolator;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a8bc0_self) == 0x8, "Struct_1402a8bc0_self layout");
}

// sub_1402a8bc0: refcounted smart-pointer assign (inc new, swap, release old via vfunc[1] on last ref)
extern "C" void** sub_1402a8bc0(Struct_1402a8bc0_self* self, NiColorInterpolator* rhs /* src: GUESS (medium) */) {
    NiColorInterpolator* old = (NiColorInterpolator*)self->interpolator;  // src: GUESS (high) previously held object
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement((volatile long*)&rhs->_refCount);
        self->interpolator = rhs;
        // last reference dropped: slot 1 is DeleteThis
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    return (void**)self;
}
