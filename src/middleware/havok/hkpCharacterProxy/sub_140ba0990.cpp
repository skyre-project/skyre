// name: hkpCharacterProxy::fireConstraintsProcessed  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; calls slot 1 of each listener with manifold and solver input)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140ba0990: iterate children [count-1..0] at this+0xC8, call vslot+8 on each with (child, this, this+0x20, simplexIn).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/ahkpCharacterProxy.h"
extern "C" __int64 sub_140ba0990(ahkpCharacterProxy* self, __int64 a2, __int64 simplexIn /* src: GUESS (low) */) {
    __int64 result = (unsigned int)(self->listeners.size - 1);
    for (__int64 i = (int)result; i >= 0; --i) {
        char* listener = ((char**)self->listeners.data)[i];
        result = (*(__int64 (**)(char*, char*, char*, __int64))(*(char**)listener + 8))(listener, (char*)self, (char*)&self->manifold, simplexIn);
    }
    return result;
}
