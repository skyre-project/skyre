// name: std::function::~function_1412593f0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412593f0: if (this->+0x38) { r = obj->vt[4](obj, obj != this); this->+0x38 = 0; } return r;
#include <windows.h>

namespace {
// Struct_1412593f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412593f0_s {
    unsigned char _pad_0[0x38];
    char* pendingCallback;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412593f0_s) == 0x40, "Struct_1412593f0_s layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412593f0(Struct_1412593f0_s* s) {
    char* pendingCallback = s->pendingCallback;
    long long r;
    if (pendingCallback) {
        bool f = pendingCallback != (char*)s;
        r = (*(long long (**)(void*, bool))(*(char**)pendingCallback + 0x20))(pendingCallback, f);
        s->pendingCallback = 0;
    }
    return r;
}
