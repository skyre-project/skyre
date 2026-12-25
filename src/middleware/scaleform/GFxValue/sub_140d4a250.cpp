// name: GFxMovieRoot::HasLooped  // src: SCALEFORM_SDK (slot 3 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d4a250: returns the byte the object at +0x58 gives for the query in vtable slot 0x59; 0 when that pointer is null.
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d4a250_owner: the part of the object this function reads; src: SHAPE (unk<offset>)
struct Struct_140d4a250_owner {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58  // src: GUESS (confidence: low) (linked object, queried by this function)
};
static_assert(sizeof(Struct_140d4a250_owner) == 0x60, "Struct_140d4a250_owner layout");

typedef char (*LinkedQueryFn)(void* self);
}

extern "C" char sub_140d4a250(GFxMovieRoot* owner /* src: GUESS (high) */) {
    void* linked = (void*)owner->pLevel0Movie;
    if (!linked)
        return 0;
    void** vtable = *(void***)linked;
    return ((LinkedQueryFn)vtable[0x2C8 / 8])(linked);
}
