// name: GFxMovieRoot::GetCurrentFrame  // src: SCALEFORM_SDK (slot 2 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d482c0: forwards a call to the object held at +0x58 through its vtable slot 0x278, or returns 0 when there is no such object.
#include "types/GFxMovieRoot.h"

// Opaque_140d482c0_inner: an object the code only passes on through its vtable; src: SHAPE (opaque placeholder, class not known)
struct Opaque_140d482c0_inner;

extern "C" long long sub_140d482c0(GFxMovieRoot* self /* src: GUESS (confidence: medium) (the object that holds the inner object at +0x58) */) {
    Opaque_140d482c0_inner* inner = (Opaque_140d482c0_inner*)(void*)self->pLevel0Movie;
    if (!inner)
        return 0;
    void** vtable = *(void***)inner;
    return ((long long (*)(Opaque_140d482c0_inner*))vtable[0x278 / 8])(inner);
}
