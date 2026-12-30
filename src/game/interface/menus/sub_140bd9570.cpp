// name: DispatchRefToTlsManager  // src: GUESS (confidence: low) (reads TLS-held manager, uses 16-bit index at ref+8 as a2 unless 0xFFFF, then calls vtbl+0x10)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd9570_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd9570_ref {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bd9570_ref) == 0x10, "Struct_140bd9570_ref layout");
}

extern "C" unsigned long DAT_14325a844;

// Resolves a TLS-held manager and dispatches vtbl+0x10 with (mgr, ref, fallbackIndex or ref index).
extern "C" long long sub_140bd9570(Struct_140bd9570_ref* ref /* src: GUESS (low) */, unsigned int fallbackIndex /* src: GUESS (low) */) {
    try {
        unsigned int slot = ref->memSize;  // src: GUESS (medium) 16-bit index at +8
        char* mgr = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) TLS-held manager
        if ((unsigned short)slot != 0xFFFF)
            fallbackIndex = slot;
        return (*(long long (**)(char*, char*, unsigned int))(*(char**)mgr + 0x10))(mgr, (char*)ref, fallbackIndex);
    } catch (...) {
        throw;
    }
}
