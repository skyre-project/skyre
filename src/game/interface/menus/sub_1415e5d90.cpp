// name: MenuBase::RefreshBoxSizerLayout  // src: GUESS (confidence: low) (dispatches on object at +0x78, branches on mpBoxSizer vftable, calls slots 0x70 or 0x98)
// sub_1415e5d90: dispatch on this->[0x78]'s object; mpBoxSizer vftable -> vslot 0x70 else vslot 0x98
#include "global_names.h"  // global names

namespace {
struct Struct_1415e5d90_obj;
}

namespace {
// Struct_1415e5d90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e5d90_self {
    unsigned char _pad_0[0x78];
    Struct_1415e5d90_obj* sizerHolder;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e5d90_self) == 0x80, "Struct_1415e5d90_self layout");
}

namespace {
// Struct_1415e5d90_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5d90_vtbl {
    unsigned char _pad_0[0x70];
    void* unk70;  // 70
    unsigned char _pad_78[0x20];
    void* unk98;  // 98
};
static_assert(sizeof(Struct_1415e5d90_vtbl) == 0xA0, "Struct_1415e5d90_vtbl layout");
}
extern "C" char DAT_141b5a398[];

extern "C" long long sub_1415e5d90(Struct_1415e5d90_self* self /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, long long arg /* src: GUESS (low) */) {
    void*** obj = *(void****)self->sizerHolder;  // src: GUESS (medium) object held at +0x78
    Struct_1415e5d90_vtbl* vtbl = (Struct_1415e5d90_vtbl*)*obj;  // src: GUESS (medium) vtable pointer of obj
    // Compare against the known vftable to pick the matching virtual slot.
    if (*obj == (void**)Sizing_mpBoxSizer_vftable)
        return ((long long (*)(void***, long long, long long, int, int, int))vtbl->unk70)(obj, 0, arg, 1, 0, 0);
    return ((long long (*)(void***, int))vtbl->unk98)(obj, 1);
}
