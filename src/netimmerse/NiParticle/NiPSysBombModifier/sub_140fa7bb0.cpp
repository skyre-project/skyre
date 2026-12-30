// name: NiPSysBombModifier::ReadStreamValue  // src: GUESS (confidence: low) (forwards to vtable slot 0x18 of sub-object +0x2A0 with size 4 and count 1, then accumulates result i)
#include "types/Struct_140fa7bb0.h"
#include "types/NiPSysBombModifier.h"

namespace {
// Struct_140fa7bb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa7bb0_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa7bb0_self) == 0x2A8, "Struct_140fa7bb0_self layout");
}

// Opaque_140fa7bb0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa7bb0_input;

// Calls vtable slot 0x18 of this->obj(+0x2A0) with (obj, a2, 4, &v, 1), adds result into obj->+8.
extern "C" int sub_140fa7bb0(NiPSysBombModifier* self /* src: GUESS (high) */, Opaque_140fa7bb0_input* input /* src: GUESS (low) */) {
    Struct_140fa7bb0* obj = (Struct_140fa7bb0*)((Struct_140fa7bb0_self*)self)->outputStream;  // src: GUESS (medium) field at +0x2A0 is beyond the header prefix
    int value = 4;  // src: GUESS (medium) passed by address as an in/out argument
    int result = (((int (*)(void*, void*, int, int*, int))obj->unk18))(obj, input, 4, &value, 1);  // src: GUESS (medium)
    obj->unk08 += result;
    return result;
}
