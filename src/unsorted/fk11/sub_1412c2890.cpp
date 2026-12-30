// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0x0 of vtbl_141adec18 (RTTI ?$_Func_impl_no_alloc@V<lambda_97bc35a1ba2ee23c2af7169581b29e77>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// std::_Func_impl_no_alloc::_Copy for _lambda_97bc35a1ba2ee23c2af7169581b29e77_
#include <intrin.h>

namespace {
// Struct_1412c2890_rep: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2890_rep {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2890_rep) == 0xC, "Struct_1412c2890_rep layout");
}

namespace {
// Struct_1412c2890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2890_self {
    unsigned char _pad_0[0x8];
    void* sharedObject;                        // 08  src: GUESS (low)
    void* rep;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c2890_self) == 0x18, "Struct_1412c2890_self layout");
}

extern "C" char vtbl_141adec18[];

extern "C" void* sub_1412c2890(Struct_1412c2890_self* self, void** dst) {
    dst[0] = vtbl_141adec18;
    dst[1] = 0;
    dst[2] = 0;
    Struct_1412c2890_rep* rep = (Struct_1412c2890_rep*)self->rep;
    if (rep) {
        _InterlockedIncrement((volatile long*)&rep->refCount);
    }
    dst[1] = self->sharedObject;
    dst[2] = self->rep;
    return dst;
}
