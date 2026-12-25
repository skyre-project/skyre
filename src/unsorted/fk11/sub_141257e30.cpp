// name: FaceGenObject_GetChildRefField  // src: GUESS (confidence: low) (null-guarded load of self+0x40, then returns the pointer at +0x18; the owning class is unclear)
// sub_141257e30: returns *(void**)(*(char**)((char*)self + 0x40) + 0x18) if +0x40 is non-null, else null.
#include <stdint.h>

namespace {
struct Struct_141257e30_p;
}

namespace {
// Struct_141257e30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257e30_p {
    unsigned char _pad_0[0x18];
    Struct_141257e30_p* unk18;  // 18
};
static_assert(sizeof(Struct_141257e30_p) == 0x20, "Struct_141257e30_p layout");
}

namespace {
// Struct_141257e30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141257e30_self {
    unsigned char _pad_0[0x40];
    Struct_141257e30_p* unk40;  // 40
};
static_assert(sizeof(Struct_141257e30_self) == 0x48, "Struct_141257e30_self layout");
}

extern "C" void* sub_141257e30(Struct_141257e30_self* self) {
    Struct_141257e30_p* p = self->unk40;
    if (p)
        return p->unk18;
    return p;
}
