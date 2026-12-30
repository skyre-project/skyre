// name: NiPointer<NiAVObject>::operator=  // src: GUESS (confidence: medium) (source comment and signature take NiAVObject; add-ref new, release old via RelNi; not in a vtable)
// sub_14019b940 -- NiPointer assignment: *this = p (add-ref new, release old via vfunc[1]); returns this.
#include "types/NiAVObject.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_14019b940_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019b940_self {
    void* sceneObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019b940_self) == 0x8, "Struct_14019b940_self layout");
}

// Opaque_14019b940_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019b940_old;

extern "C" void** sub_14019b940(Struct_14019b940_self* self, NiAVObject* p) {
    Opaque_14019b940_old* old = (Opaque_14019b940_old*)self->sceneObject;
    if (old != (void*)p) {
        if (p) _InterlockedIncrement((volatile long*)(&p->_refCount));
        self->sceneObject = p;
        RelNi(old);
    }
    return (void**)self;
}
