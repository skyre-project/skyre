// name: ReadIntArrayFromSubStream  // src: GUESS (confidence: low) (forwards count*4 bytes via sub-object vtable slot 0x18 with elemSize 4, accumulates into obj+8)
// sub_140ef3460: obj = a1->[0x2A0]; r = obj->fn18(obj, a2, 4*a3, &4, 1); obj->[8] += r; return r
#include <windows.h>

// Opaque_140ef3460_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef3460_buffer;

namespace {
// Struct_140ef3460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef3460_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef3460_self) == 0x2A8, "Struct_140ef3460_self layout");
}

namespace {
// Struct_140ef3460_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef3460_obj {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* transferFunc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef3460_obj) == 0x20, "Struct_140ef3460_obj layout");
}

typedef int (*sub_140ef3460_fn)(void*, void*, unsigned int, int*, int);

extern "C" int sub_140ef3460(Struct_140ef3460_self* self /* src: GUESS (high) */, Opaque_140ef3460_buffer* buffer /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    Struct_140ef3460_obj* obj = (Struct_140ef3460_obj*)self->stream;  // sub-object at +0x2A0
    int elemSize = 4;  // passed by pointer; value is 4  // src: GUESS (low)
    int result = ((sub_140ef3460_fn)(obj->transferFunc))(obj, buffer, 4 * count, &elemSize, 1);  // src: GUESS (low)
    obj->totalBytes += result;  // accumulate returned count
    return result;
}
