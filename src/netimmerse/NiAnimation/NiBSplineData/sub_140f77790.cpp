// name: NiBSplineData::ProcessCompressedPoints  // src: GUESS (confidence: low) (forwards count*2 via sub-object vtable slot +0x10, accumulates result into sub+8)
// sub_140f77790: forwards 2*a3 through the sub-object at this+0x298 fn ptr +0x10, accumulates result into sub+8.
#include "types/NiBSplineData.h"

namespace {
// Struct_140f77790_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f77790_self {
    unsigned char _pad_0[0x298];
    char* inputStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f77790_self) == 0x2A0, "Struct_140f77790_self layout");
}

// Opaque_140f77790_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f77790_context;

namespace {
// Struct_140f77790_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f77790_subObject {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f77790_subObject) == 0x18, "Struct_140f77790_subObject layout");
}

extern "C" int sub_140f77790(NiBSplineData* self /* src: GUESS (medium) */, Opaque_140f77790_context* context /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    Struct_140f77790_subObject* subObject = (Struct_140f77790_subObject*)((Struct_140f77790_self*)self)->inputStream;  // src: GUESS (medium) sub-object at +0x298, no header type
    int streamFlags = 2;  // src: GUESS (low) passed by pointer to the callee
    int result = ((int (*)(void*, void*, int, int*, int))(subObject->readFn))(subObject, context, count * 2, &streamFlags, 1);  // src: GUESS (medium)
    subObject->position += result;
    return result;
}
