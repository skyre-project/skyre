// name: GFxMovieRoot::GetVisible  // src: SCALEFORM_SDK (slot 9 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d498a0: returns the result of virtual slot 4 on the object held at +0x58, or 0 when that object is absent.
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d498a0_owner: the part of the owning object this function reads; src: SHAPE (unk<offset>), size is the known prefix
struct Struct_140d498a0_owner {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58  // src: SHAPE (object pointer, null when absent)
    unsigned char _pad_60[0x0];
};
static_assert(sizeof(Struct_140d498a0_owner) == 0x60, "Struct_140d498a0_owner layout");

typedef char (*InnerQueryFn)(void* self);
}

// Opaque_140d498a0_inner: an object the code only passes on through its vtable; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d498a0_inner;

extern "C" char sub_140d498a0(GFxMovieRoot* self /* src: GUESS (high) */) {
    void* inner = (void*)self->pLevel0Movie;
    if (!inner)
        return 0;
    void** vtable = *(void***)inner;
    return reinterpret_cast<InnerQueryFn>(vtable[0x20 / 8])(inner);
}
