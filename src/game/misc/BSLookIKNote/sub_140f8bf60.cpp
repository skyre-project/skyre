// name: BSLookIKNote::ProcessChildData  // src: GUESS (confidence: low) (forwards input via vtable slot 0x10 of member at +0x298, accumulates result into its +8 field)
// sub_140f8bf60: forwards a2 to the sub-object at this+0x298 via vtable slot 0x10, accumulates the result into obj+8, returns it.
#include "types/BSLookIKNote.h"

namespace {
// Struct_140f8bf60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8bf60_self {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_140f8bf60_self) == 0x2A0, "Struct_140f8bf60_self layout");
}

// Opaque_140f8bf60_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8bf60_input;

namespace {
// Struct_140f8bf60_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8bf60_subObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f8bf60_subObj) == 0x18, "Struct_140f8bf60_subObj layout");
}

extern "C" int sub_140f8bf60(BSLookIKNote* self /* src: GUESS (medium) */, Opaque_140f8bf60_input* input /* src: GUESS (low) */) {
    Struct_140f8bf60_subObj* subObj = (Struct_140f8bf60_subObj*)((Struct_140f8bf60_self*)self)->unk298;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium)
    // slot 0x10 takes an in/out count pointer; the callee may update it
    int result = (((int (*)(void*, void*, int, int*, int))subObj->unk10))(subObj, input, 4, &count, 1);  // src: GUESS (medium)
    subObj->unk08 += result;
    return result;
}
