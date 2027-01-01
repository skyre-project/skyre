// name: ReleaseToThreadLocalPool  // src: GUESS (confidence: low) (null-checks payload, reads per-thread TLS object at +0x58, virtual call with size 0x50)
// sub_14107adc0: if (p) { obj = TlsGetValue(DAT_14325a844)->+0x58; obj->vfn[0x10](obj, p, 0x50); }
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_14107adc0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107adc0_payload;

extern "C" unsigned int DAT_14325a844;

extern "C" void sub_14107adc0(Opaque_14107adc0_payload* payload /* src: GUESS (low) */) noexcept {
    if (payload) {
        try {
            // per-thread slot at +0x58 holds the target object; its vfn[2] takes (obj, payload, 0x50)
            char* obj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
            (*(void (**)(void*, void*, unsigned int))(*(char**)obj + 0x10))(obj, payload, 0x50);
        } catch (...) {
            throw;
        }
    }
}
