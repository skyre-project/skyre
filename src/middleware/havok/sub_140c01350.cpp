// name: hkTypeInfo::finishLoadedObject  // src: HAVOK_SDK (declared in hkTypeInfo.h; calls the finish function at +0x10, if there is one)
// sub_140c01350: conditionally invoke callback at +0x10 with (a2, a3)
#include <stdint.h>
#include "types/hkTypeInfo.h"

extern "C" uint64_t sub_140c01350(hkTypeInfo* self, void* ptr, unsigned int finishFlag) {
    uint64_t (*fn)(void*, unsigned int) = *(uint64_t (**)(void*, unsigned int))&self->finishLoadedObjectFunction;
    if (fn)
        return fn(ptr, finishFlag);
    return 0;
}
