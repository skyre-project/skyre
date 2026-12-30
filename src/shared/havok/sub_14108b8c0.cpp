// name: hkStreamReader_ReadBlock16  // src: GUESS (confidence: low) (forwards a 16-byte count via sub-object vtable slot +0x10, accumulates returned count into obj+8 lik)
// Calls obj->fn(obj, a2, 16, &n, 1) with n=16 and adds the returned int into obj->+8.
#include <windows.h>

namespace {
struct Struct_14108b8c0_obj;
}

namespace {
// Struct_14108b8c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b8c0_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b8c0_obj) == 0x18, "Struct_14108b8c0_obj layout");
}

namespace {
// Struct_14108b8c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b8c0_self {
    unsigned char _pad_0[0x298];
    Struct_14108b8c0_obj* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b8c0_self) == 0x2A0, "Struct_14108b8c0_self layout");
}
extern "C" int sub_14108b8c0(Struct_14108b8c0_self* self /* src: GUESS (medium) */, long long buffer /* src: GUESS (low) */) {
    Struct_14108b8c0_obj* obj = self->inStream;  // src: GUESS (medium)
    int count = 0x10;  // src: GUESS (medium) passed by pointer as the count argument
    int delta = ((int (*)(char*, long long, int, int*, int))(obj->readFn))((char*)obj, buffer, 0x10, &count, 1);  // src: GUESS (medium)
    obj->currentPosition += delta;
    return delta;  // src: GUESS (low)
}
