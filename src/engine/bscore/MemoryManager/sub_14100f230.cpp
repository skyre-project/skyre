// name: GetHandlePairValues  // src: GUESS (confidence: low) (fetches a handle via vfunc+0x38, reads two ints via vfunc+0x50 into out params, then calls vfunc+0x1)
#include "skd_ints.h"
// Fetches an object from a2+0x10, queries two dwords via vfuncs, stores them to a3/a4, then calls vfunc+0x10.

// Opaque_14100f230_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100f230_self;

namespace {
// Struct_14100f230_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f230_holder {
    unsigned char _pad_0[0x10];
    void* texture;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14100f230_holder) == 0x18, "Struct_14100f230_holder layout");
}
extern "C" long long sub_14100f230(Opaque_14100f230_self* self /* src: GUESS (low) */, Struct_14100f230_holder* holder /* src: GUESS (low) */, int* outA /* src: GUESS (medium) */, int* outB /* src: GUESS (medium) */) {
    void* inner = holder->texture;  // src: GUESS (low)
    s64 ret;  // src: GUESS (low)
    if (inner) {
        void* handle;  // src: GUESS (low)
        int pair[11];  // src: GUESS (high) D3D11_TEXTURE2D_DESC (0x2c): GetDesc fills all of it; width and height come first
        (*(void (**)(void*, void**))(*(char**)inner + 0x38))(inner, &handle);
        (*(void (**)(void*, int*))(*(char**)handle + 0x50))(handle, pair);
        void* last = handle;  // src: GUESS (low)
        *outA = pair[0];
        *outB = pair[1];
        return (*(long long (**)(void*))(*(char**)last + 0x10))(last);
    }
    return ret;  // src: GUESS (low)
}
