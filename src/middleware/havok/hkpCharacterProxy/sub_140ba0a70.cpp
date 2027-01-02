// name: hkpCharacterProxy::fireCharacterInteraction  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; calls slot 4 of each listener)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba0a70: reverse-iterate child array at +0xC8 (count +0xD0), call vslot 0x20 on each; return last result.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/ahkpCharacterProxy.h"
extern "C" long long sub_140ba0a70(ahkpCharacterProxy* self, ahkpCharacterProxy* otherProxy, void* contact) {
    long long result = (unsigned)(self->listeners.size - 1);
    long long i = (int)result;
    for (; i >= 0; --i) {
        char* listener = ((char**)self->listeners.data)[i];
        result = (*(long long (**)(void*, void*, void*, void*))(*(char**)listener + 0x20))(listener, self, otherProxy, contact);
    }
    return result;
}
