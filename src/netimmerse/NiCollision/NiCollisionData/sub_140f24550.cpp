// name: NiCollisionData::ReadStreamUInt32  // src: GUESS (confidence: low) (calls a stream object at +0x298 via vtable slot +0x10 requesting 4 bytes, then stores the result thr)
// sub_140f24550: call *(this->+0x298)+0x10 (count=4, flag=1), accumulate result into handle+8, store out-value through a2.
#include "types/NiCollisionData.h"

namespace {
// Struct_140f24550_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f24550_self {
    unsigned char _pad_0[0x298];
    char* unk298;  // 298
};
static_assert(sizeof(Struct_140f24550_self) == 0x2A0, "Struct_140f24550_self layout");
}

namespace {
// Struct_140f24550_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f24550_handle {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140f24550_handle) == 0x18, "Struct_140f24550_handle layout");
}

extern "C" unsigned int sub_140f24550(NiCollisionData* self /* src: GUESS (high) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140f24550_handle* handle = (Struct_140f24550_handle*)((Struct_140f24550_self*)self)->unk298;  // src: GUESS (medium)  object stored at +0x298, not in the known prefix
    int count = 4;  // src: GUESS (medium)
    unsigned int result;  // src: GUESS (medium)
    handle->unk08 += ((int (*)(char*, unsigned int*, int, int*, int))(handle->unk10))((char*)handle, &result, 4, &count, 1);
    *outValue = result;
    return result;
}
