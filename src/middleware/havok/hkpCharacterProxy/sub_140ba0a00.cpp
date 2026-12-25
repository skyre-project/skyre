// name: hkpCharacterProxy::fireObjectInteraction  // src: HAVOK_SDK (declared in hkpCharacterProxy.h; calls slot 5 of each listener)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba0a00: reverse-iterate this->array(+0xC8, count +0xD0) calling vfunc+0x28 on each element.
#include "types/ahkpCharacterProxy.h"
extern "C" long long sub_140ba0a00(ahkpCharacterProxy* self, void* input, void* output) {
    long long result;
    for (long long i = (int)(self->listeners.size - 1); i >= 0; --i) {
        char* listener = ((char**)self->listeners.data)[i];
        result = (*(long long (**)(void*, void*, void*, void*))(*(char**)listener + 0x28))(listener, self, input, output);
    }
    return result;
}
