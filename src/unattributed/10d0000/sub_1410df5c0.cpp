// name: DispatchVirtualOnTlsContext  // src: GUESS (confidence: low) (reads TLS slot at +0x58, calls its vtable slot 0x10 with obj and flags)
// Dispatches a virtual call on the TLS-held object (+0x58), passing obj and flags (or the word at obj+8 when not 0xFFFF).
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410df5c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410df5c0_obj {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410df5c0_obj) == 0x10, "Struct_1410df5c0_obj layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_1410df5c0(Struct_1410df5c0_obj* obj /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    try {
        unsigned int objWord8 = obj->memSize;  // src: GUESS (medium) (16-bit field at obj+8, zero-extended)
        char* tlsObj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        if ((unsigned short)objWord8 != 0xFFFF)
            flags = objWord8;
        return (*(__int64 (**)(void*, void*, unsigned int))(*(char**)tlsObj + 0x10))(tlsObj, obj, flags);
    } catch (...) {
        throw;
    }
}
