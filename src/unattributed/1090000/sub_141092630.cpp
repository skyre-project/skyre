// name: DispatchToThreadLocalHandler  // src: GUESS (confidence: low) (reads a ushort index from self+8, fetches a handler via TLS+0x58, then calls its virtual slot at +0x)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141092630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092630_self {
    unsigned char _pad_0[0x8];
    unsigned short index;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141092630_self) == 0x10, "Struct_141092630_self layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" __int64 sub_141092630(Struct_141092630_self* self /* src: GUESS (medium) */, unsigned int argFlags /* src: GUESS (low) */) {
    try {
        unsigned int index = self->index;  // src: GUESS (medium)
        char* handler = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        if ((unsigned short)index != 0xFFFF)  // 0xFFFF means no index was set, keep the caller's value
            argFlags = index;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)handler + 0x10))(handler, self, argFlags);
    } catch (...) {
        throw;
    }
}
