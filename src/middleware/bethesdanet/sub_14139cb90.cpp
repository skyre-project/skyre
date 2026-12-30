// name: std::weak_ptr::lock  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// weak_ptr::lock -> shared_ptr (CAS on use count; throws bad_weak_ptr when expired)
extern "C" void* sub_141390720(char* a);
extern "C" __declspec(noreturn) void crt_CxxThrowException(void* obj, void* info);
extern "C" char DAT_1420703f0[];
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14139cb90_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139cb90_ctrl {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14139cb90_ctrl) == 0x10, "Struct_14139cb90_ctrl layout");
}

extern "C" void** sub_14139cb90(void** self, void** out) {
    void* ex[5];
    Struct_14139cb90_ctrl* ctrl = (Struct_14139cb90_ctrl*)self[1];
    out[0] = 0;
    out[1] = 0;
    if (!ctrl)
        goto fail;
    long v = *(volatile long*)&ctrl->useCount;
    if (!v)
        goto fail;
    for (;;) {
        if (_InterlockedCompareExchange((volatile long*)&ctrl->useCount, v + 1, v) == v)
            break;
        v = *(volatile long*)&ctrl->useCount;
        if (!v)
            goto fail;
    }
    out[0] = self[0];
    out[1] = self[1];
    return out;
fail:
    sub_141390720((char*)ex);
    crt_CxxThrowException(ex, DAT_1420703f0);
}
