// name: ExecuteWithOverrideId  // src: GUESS (confidence: low) (reads ushort override at self+8, substitutes it unless 0xFFFF, then dispatches via TLS-context handl)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141092570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092570_self {
    unsigned char _pad_0[0x8];
    unsigned short overrideId;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141092570_self) == 0x10, "Struct_141092570_self layout");
}
extern "C" unsigned int DAT_14325a844;
extern "C" long long sub_141092570(Struct_141092570_self* self /* src: GUESS (low) */, unsigned int defaultId /* src: GUESS (medium) */) {
    unsigned int overrideId = self->overrideId;  // src: GUESS (low)
    try {
        // handler comes from the per-thread context slot at +0x58
        char* handler = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        // 0xFFFF is the "no override" sentinel
        if ((unsigned short)overrideId != 0xFFFF)
            defaultId = overrideId;
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, self, defaultId);
    } catch (...) {
        throw;
    }
}
