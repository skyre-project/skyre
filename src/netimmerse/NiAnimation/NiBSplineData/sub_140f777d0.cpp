// name: NiStreamSaveBinary<short>  // src: FO4_PDB (order: between 140f77460 and 140f77810; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 36, here 52)
// sub_140f777d0: forwards (a2, 2*a3, &2, 1) to *(obj+0x18), where obj=*(a1+0x2a0); adds result to obj->+8
#include <windows.h>
#include "types/NiBSplineData.h"

namespace {
// Struct_140f777d0_target_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f777d0_target_2 {
    unsigned char _pad_0[0x18];
    unsigned char writeFn[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f777d0_target_2) == 0x20, "Struct_140f777d0_target_2 layout");
}

namespace {
// Struct_140f777d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f777d0_self {
    unsigned char _pad_0[0x2A0];
    char* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f777d0_self) == 0x2A8, "Struct_140f777d0_self layout");
}

namespace {
// Struct_140f777d0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f777d0_target {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f777d0_target) == 0xC, "Struct_140f777d0_target layout");
}

// Opaque_140f777d0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f777d0_data;

extern "C" int sub_140f777d0(NiBSplineData* self /* src: GUESS (low) */, Opaque_140f777d0_data* data /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    Struct_140f777d0_target* target = (Struct_140f777d0_target*)((Struct_140f777d0_self*)self)->outputStream;  // src: GUESS (medium) forwarding object held at +0x2a0
    int flags = 2;  // src: GUESS (low) in/out flag passed by pointer
    int result = (*(int (**)(char*, void*, unsigned, int*, int))((Struct_140f777d0_target_2*)target)->writeFn)((char*)target, data, count + count, &flags, 1);  // src: GUESS (medium) result
    target->position += result;  // accumulate result into target's counter
    return result;
}
