// name: hkpPhantomListener::phantomShapeSetCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpPhantomListener; Havok's name for it; CommonLib: PhantomShapeSetCallback)
// sub_140409b20: if a2->+0x10 != 0, call a1->vtbl[0x10](a1) then return a1->vtbl[0x8](a1, a2); else return 0.
#include "types/hkpPhantom.h"
extern "C" __int64 sub_140409b20(void* a1, hkpPhantom* a2) {
    if ((void*)a2->world) {
        (*(void (**)(void*))(*(char**)a1 + 0x10))(a1);
        return (*(__int64 (**)(void*, void*))(*(char**)a1 + 8))(a1, a2);
    }
    return 0;
}
