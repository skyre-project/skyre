// name: bhkConvexTransformShape::DispatchToTLSContext  // src: GUESS (confidence: low) (reads u16 at obj+8 with 0xFFFF sentinel, then calls a TLS-context vfunc+0x10)
// Reads u16 at obj+8 (0xFFFF = keep callerValue), fetches TLS object's +0x58 slot, and calls its vfunc +0x10.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ad560_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ad560_obj {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410ad560_obj) == 0x10, "Struct_1410ad560_obj layout");
}

extern "C" DWORD DAT_14325a844;

extern "C" __int64 sub_1410ad560(Struct_1410ad560_obj* obj /* src: GUESS (low) */, unsigned int callerValue /* src: GUESS (medium) */) {
    try {
        unsigned int storedValue = obj->memSizeAndFlags;  // src: GUESS (low)
        char* tlsContext = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        // 0xFFFF in the stored field means "no override", so keep the caller's value.
        if ((unsigned short)storedValue != 0xFFFF)
            callerValue = storedValue;
        return (*(__int64 (**)(char*, char*, unsigned int))(*(char**)tlsContext + 0x10))(tlsContext, (char*)obj, callerValue);
    } catch (...) {
        throw;
    }
}
