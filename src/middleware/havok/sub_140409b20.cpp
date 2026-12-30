// name: hkpPhantomListener::phantomShapeSetCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpPhantomListener; Havok's name for it; CommonLib: PhantomShapeSetCallback)
// sub_140409b20: if phantom->+0x10 != 0, call self->vtbl[0x10](self) then return self->vtbl[0x8](self, phantom); else return 0.
#include "types/hkpPhantom.h"
extern "C" __int64 sub_140409b20(void* self /* src: GUESS (high) */, hkpPhantom* phantom /* src: GUESS (high) */) {
    if ((void*)phantom->world) {
        (*(void (**)(void*))(*(char**)self + 0x10))(self);
        return (*(__int64 (**)(void*, void*))(*(char**)self + 8))(self, phantom);
    }
    return 0;
}
