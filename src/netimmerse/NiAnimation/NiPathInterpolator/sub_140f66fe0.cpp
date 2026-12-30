// name: NiPathInterpolator::ReadKeyBuffer  // src: GUESS (confidence: low) (calls a virtual read-like slot with a count pointer, then advances a cursor at obj+8)
// Calls through obj=[self+0x2a0] slot +0x18 with (obj, argument, 4, &count, 1), adds the result to obj->+8, returns it.
#include "types/Struct_140f66fa0.h"
#include "types/NiPathInterpolator.h"

namespace {
// Struct_140f66fe0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f66fe0_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f66fe0_self) == 0x2A8, "Struct_140f66fe0_self layout");
}

extern "C" int sub_140f66fe0(NiPathInterpolator* self /* src: GUESS (medium) */, long long argument /* src: GUESS (low) */) {
    Struct_140f66fa0* obj = (Struct_140f66fa0*)((Struct_140f66fe0_self*)self)->outputStream;  // src: GUESS (medium) offset 0x2a0 is past the header's known fields
    int count = 4;  // src: GUESS (low) passed by pointer as a count, initial value 4
    int result = (((int (*)(char*, long long, int, int*, int))obj->unk18))((char*)obj, argument, 4, &count, 1);  // src: GUESS (medium)
    obj->unk08 += result;
    return result;
}
