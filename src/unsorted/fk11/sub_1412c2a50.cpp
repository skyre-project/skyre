// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (slot 0x0 of vtbl_141adea90 (RTTI ?$_Func_impl_no_alloc@V<lambda_ff26ef2c8de59f0e95bcb7d77631d366>@@XW4BNetResult@BSPlatform@@_KAEBV?$BSTArray@VBSUserContent@BSPlatform@@VBSTArrayHeapAllocator@@@@@std); MSVC <functional> _Func_base slot order: _Copy, _Move, _Do_call, _Target_type, _Delete_this, _Get)
// _Func_impl_no_alloc::_Copy for lambda capturing pointer + intrusive refcounted object
#include <intrin.h>
#include "engine_views.h"

extern "C" char vtbl_141adea90[];

extern "C" void** sub_1412c2a50(void* const* src, void** dst) {
    dst[0] = vtbl_141adea90;
    dst[1] = 0;
    dst[2] = 0;
    CountedObject* ref = (CountedObject*)src[2];
    if (ref)
        _InterlockedIncrement((volatile long*)&ref->refCount);
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}
