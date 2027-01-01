// name: FreeViaTlsAllocator  // src: GUESS (confidence: low) (null-checks payload, fetches TLS-slot allocator at +0x58, vcall slot 0x10 with size 0x30 looks like )
// sub_14107ae00: if p, fetch TLS object (+0x58) and call its vfunc+0x10 with (obj, p, 0x30).
#include "global_names.h"  // global names

// Opaque_14107ae00_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107ae00_payload;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

extern "C" void sub_14107ae00(Opaque_14107ae00_payload* payload /* src: GUESS (low) */) noexcept {
    if (payload) {
        try {
            char* tlsSink = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
            (*(void (**)(void*, void*, int))(*(char**)tlsSink + 0x10))(tlsSink, payload, 0x30);
        } catch (...) {
            throw;
        }
    }
}
