// name: DispatchToThreadContext  // src: GUESS (confidence: low) (reads TLS context at +0x58, calls vtable slot +0x10 with a 16-bit count from self+8)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405279e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405279e0_self {
    unsigned char _pad_0[0x8];
    unsigned short slotId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1405279e0_self) == 0x10, "Struct_1405279e0_self layout");
}

extern "C" unsigned long DAT_14325a844;

// Dispatches a call to the per-thread context stored in TLS; the 16-bit field at +0x8 selects the count.
extern "C" long long sub_1405279e0(Struct_1405279e0_self* self /* src: GUESS (low) */, unsigned int argCount /* src: GUESS (low) */) {
    try {
        unsigned short slotId = self->slotId;  // src: GUESS (low)
        unsigned int count = argCount;  // src: GUESS (low)
        if (slotId != 0xFFFF)
            count = slotId;
        char* threadCtx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)threadCtx + 0x10))(threadCtx, self, count);
    } catch (...) {
        throw;
    }
}
