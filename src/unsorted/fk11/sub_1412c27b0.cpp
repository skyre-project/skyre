// name: FuncImplNoAlloc_Copy  // src: GUESS (confidence: medium) (installs vtable, copies two fields, interlocked-increments refcount at a1[2]+8, returns copy)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c27b0: std::_Func_impl_no_alloc<_lambda_558dbc05176e681898996975ea8f068c_, ...>::_Copy
#include <intrin.h>
#include "engine_views.h"
#include <stdint.h>

extern "C" char vtbl_141adeba8[];

extern "C" void** sub_1412c27b0(void** impl /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    out[0] = vtbl_141adeba8;
    out[1] = nullptr;
    out[2] = nullptr;
    CountedObject* refCount = (CountedObject*)impl[2];
    if (refCount)
        _InterlockedIncrement((volatile long*)&refCount->refCount);
    out[1] = impl[1];
    out[2] = impl[2];
    return out;
}
