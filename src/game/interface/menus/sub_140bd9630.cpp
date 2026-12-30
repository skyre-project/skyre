// name: UI_DispatchSlotEvent  // src: GUESS (confidence: low) (reads u16 slot at obj+8, fetches TLS context, virtual-dispatches with slot or fallback index)
// sub_140bd9630: TLS-slot lookup, then virtual dispatch at vtbl+0x10 with (obj, a1, idx=(a1->u16_8 != 0xFFFF ? that : a2))
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd9630_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9630_obj {
    unsigned char _pad_0[0x8];
    unsigned short slotId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bd9630_obj) == 0x10, "Struct_140bd9630_obj layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140bd9630(Struct_140bd9630_obj* obj /* src: GUESS (low) */, unsigned int fallbackIdx /* src: GUESS (low) */) {
    try {
        unsigned short slotId = obj->slotId;  // src: GUESS (medium) u16 at +0x8
        unsigned int slotIdWide = slotId;  // src: GUESS (low) zero-extended copy
        // per-thread context object is stored at +0x58 of the TLS value
        void* dispatcher = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        unsigned int dispatchIdx = fallbackIdx;  // src: GUESS (medium) default index when slot is 0xFFFF
        if (slotId != 0xFFFF)
            dispatchIdx = slotIdWide;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, obj, dispatchIdx);
    } catch (...) {
        throw;
    }
}
