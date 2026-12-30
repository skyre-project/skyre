// name: hkResolveObjectSlotOrFallback  // src: GUESS (confidence: low) (reads u16 id at obj+8, falls back to index on 0xFFFF, dispatches a virtual manager call)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141089ed0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141089ed0_obj {
    unsigned char _pad_0[0x8];
    unsigned short slotId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141089ed0_obj) == 0x10, "Struct_141089ed0_obj layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_141089ed0(Struct_141089ed0_obj* obj /* src: GUESS (low) */, unsigned int fallbackIndex /* src: GUESS (low) */) {
    try {
        unsigned short slotId = obj->slotId;  // src: GUESS (medium) (u16 at +8 of obj)
        void* manager = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) (TLS-held manager at +0x58)
        // 0xFFFF means no id stored on obj, so use the caller's fallback
        unsigned int resolvedId = (slotId != 0xFFFF) ? (unsigned int)slotId : fallbackIndex;  // src: GUESS (medium) (id selected from obj or fallback)
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)manager + 0x10))(manager, obj, resolvedId);
    } catch (...) {
        throw;
    }
}
