// name: BSEffectShaderProperty::ForwardToMemberAndAccumulate  // src: GUESS (confidence: low) (calls vtable slot +0x18 of member at +0x2a0 with size 0x10, adds result into obj+8)
// sub_14152aa40: forwards a call through the object at this->+0x2a0 (fn ptr at +0x18) and accumulates the result into obj+8.
#include "types/BSEffectShaderProperty.h"

namespace {
// Struct_14152aa40_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa40_obj_2 {
    unsigned char _pad_0[0x18];
    unsigned char writeFunc[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14152aa40_obj_2) == 0x20, "Struct_14152aa40_obj_2 layout");
}

namespace {
// Struct_14152aa40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa40_self {
    unsigned char _pad_0[0x2A0];
    char* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_14152aa40_self) == 0x2A8, "Struct_14152aa40_self layout");
}

namespace {
// Struct_14152aa40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa40_obj {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152aa40_obj) == 0xC, "Struct_14152aa40_obj layout");
}

// Opaque_14152aa40_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152aa40_a2;

extern "C" int sub_14152aa40(BSEffectShaderProperty* self /* src: GUESS (medium) */, Opaque_14152aa40_a2* a2 /* src: GUESS (low) */) {
    // +0x2a0 is past the modelled layout, so the offset is applied as a raw byte offset
    Struct_14152aa40_obj* obj = (Struct_14152aa40_obj*)((Struct_14152aa40_self*)self)->stream;  // src: GUESS (medium)
    int v = 0x10;  // src: GUESS (low)
    int r = (*(int (**)(void*, void*, unsigned, int*, int))((Struct_14152aa40_obj_2*)obj)->writeFunc)(obj, a2, 0x10, &v, 1);  // src: GUESS (low)
    obj->position += r;
    return r;
}
