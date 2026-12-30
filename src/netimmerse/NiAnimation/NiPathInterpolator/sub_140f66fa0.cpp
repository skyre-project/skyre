// name: NiPathInterpolator::AdvanceKeyFrame  // src: GUESS (confidence: low) (forwards to a virtual slot at +0x18 on sub-object +0x2A0, then accumulates the returned delta into i)
#include "types/Struct_140f66fa0.h"
#include "types/NiPathInterpolator.h"

namespace {
// Struct_140f66fa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f66fa0_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f66fa0_self) == 0x2A8, "Struct_140f66fa0_self layout");
}

// Calls obj->fn18(obj, a2, 2, &v4, 1) where obj = *(a1+0x2A0); adds result into obj->+8.
typedef int (*sub_140f66fa0_fn)(void*, long long, int, int*, int);

extern "C" int sub_140f66fa0(NiPathInterpolator* self /* src: GUESS (medium) */, long long context /* src: GUESS (low) */) {
    Struct_140f66fa0* obj = (Struct_140f66fa0*)((Struct_140f66fa0_self*)self)->outputStream;  // src: GUESS (medium) (pointer held at +0x2A0)
    int mode = 2;  // src: GUESS (low) (passed by address as a 2 argument)
    int delta = ((sub_140f66fa0_fn)(obj->unk18))(obj, context, 2, &mode, 1);  // src: GUESS (low)
    obj->unk08 += delta;  // accumulates into the counter at +8 (kept as int to match the code)
    return delta;  // src: GUESS (low)
}
