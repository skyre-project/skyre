// name: std::function::~function_1412593f0  // src: GUESS (confidence: high) (destroys the stored callable through its slot 4 and clears the pointer)
// sub_1412593f0: if (this->+0x38) { r = obj->vt[4](obj, obj != this); this->+0x38 = 0; } return r;
#include <windows.h>

namespace {
// Struct_1412593f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412593f0_s {
    unsigned char _pad_0[0x38];
    char* unk38;  // 38
};
static_assert(sizeof(Struct_1412593f0_s) == 0x40, "Struct_1412593f0_s layout");
}

extern "C" long long sub_1412593f0(Struct_1412593f0_s* s) {
    char* v3 = s->unk38;
    long long r;
    if (v3) {
        bool f = v3 != (char*)s;
        r = (*(long long (**)(void*, bool))(*(char**)v3 + 0x20))(v3, f);
        s->unk38 = 0;
    }
    return r;
}
