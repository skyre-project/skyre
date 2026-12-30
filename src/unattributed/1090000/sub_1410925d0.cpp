// name: ForwardToThreadContextVirtual  // src: GUESS (confidence: low) (reads TLS slot context, calls its vtable slot +0x10 with self and index; folder class unknown)
// sub_1410925d0: TLS-context vtable dispatch; forwards (ctx, a1, a2 or u16 at a1+8 if != 0xFFFF) to slot +0x10.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410925d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410925d0_self {
    unsigned char _pad_0[0x8];
    unsigned short shortIndex;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410925d0_self) == 0x10, "Struct_1410925d0_self layout");
}

extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_1410925d0(Struct_1410925d0_self* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned int shortIndex = self->shortIndex;  // src: GUESS (medium) u16 at +8 overrides index when set
        char* threadCtx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) TLS context object
        if ((unsigned short)shortIndex != 0xffff)
            index = shortIndex;
        return (*(long long (**)(char*, char*, unsigned int))(*(char**)threadCtx + 0x10))(threadCtx, (char*)self, index);
    } catch (...) {
        throw;
    }
}
