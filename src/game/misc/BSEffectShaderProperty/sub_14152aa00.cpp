// name: BSEffectShaderProperty::WriteDataBlock  // src: GUESS (confidence: low) (forwards a 16-byte block via the virtual at obj+0x10, accumulates the byte count into obj+8)
#include "types/BSEffectShaderProperty.h"

namespace {
// Struct_14152aa00_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa00_obj_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152aa00_obj_2) == 0x18, "Struct_14152aa00_obj_2 layout");
}

namespace {
// Struct_14152aa00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa00_self {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_14152aa00_self) == 0x2A0, "Struct_14152aa00_self layout");
}

namespace {
// Struct_14152aa00_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa00_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14152aa00_obj) == 0xC, "Struct_14152aa00_obj layout");
}

// Opaque_14152aa00_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14152aa00_arg;

// Forwards a2 to the fn ptr at (*(a1+0x298))+0x10 with size 0x10, accumulates result into obj+8.
extern "C" int sub_14152aa00(BSEffectShaderProperty* self /* src: GUESS (medium) */, Opaque_14152aa00_arg* arg /* src: GUESS (low) */) {
    Struct_14152aa00_obj* obj = (Struct_14152aa00_obj*)((Struct_14152aa00_self*)self)->unk298;  // src: GUESS (medium)
    int size = 0x10;  // src: GUESS (low)
    int result = (*(int (**)(char*, void*, int, int*, int))((Struct_14152aa00_obj_2*)obj)->unk10)((char*)obj, arg, 0x10, &size, 1);  // src: GUESS (low)
    obj->unk08 += result;
    return result;
}
