// name: DispatchToThreadHandler  // src: GUESS (confidence: low) (reads per-thread TLS context's +0x58 handler, calls its vtable slot with self and index)
// sub_1410a2030: TLS-object vtable dispatch with optional 16-bit index override (word at a1+8, 0xFFFF = keep a2).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410a2030_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a2030_self {
    unsigned char _pad_0[0x8];
    unsigned short overrideIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410a2030_self) == 0x10, "Struct_1410a2030_self layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_1410a2030(Struct_1410a2030_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */) {
    unsigned int overrideIndex;  // src: GUESS (medium)
    char* handler;  // src: GUESS (medium)
    try {
        overrideIndex = self->overrideIndex;
        // Per-thread context at TLS slot; its +0x58 field holds the dispatch handler.
        handler = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
        if ((unsigned short)overrideIndex != 0xFFFF)
            index = overrideIndex;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, self, index);
    } catch (...) {
        throw;
    }
}
