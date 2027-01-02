// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: medium) (sets vtable, copies capture, increments refcount at +8 of smart-pointer capture)
// sub_1412c2670: std::_Func_impl_no_alloc::_Copy clone for a lambda with a BSTSmartPointer capture
#include <intrin.h>
#include "engine_views.h"

extern "C" char vtbl_141adeb00[];

extern "C" void** sub_1412c2670(void** src, void** dst) {
    dst[0] = vtbl_141adeb00;
    dst[1] = 0;
    dst[2] = 0;
    CountedObject* p = (CountedObject*)src[2];
    if (p)
        _InterlockedIncrement((volatile long*)&p->refCount);
    dst[1] = src[1];
    dst[2] = src[2];
    return dst;
}
