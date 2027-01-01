// name: hkMemoryRouter_FreeBlock16  // src: GUESS (confidence: low) (TLS-owned allocator vtable slot called with payload and size 0x10, looks like a free)
// sub_14107ad20: if (a1) { TLS-owned object->vtbl[0x10](obj, a1, 0x10); }
#include "global_names.h"  // global names

// Opaque_14107ad20_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14107ad20_payload;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_14107ad20(Opaque_14107ad20_payload* payload /* src: GUESS (low) */) noexcept {
    if (payload) {
        try {
            // per-thread allocator object lives at TLS slot + 0x58
            void* tlsObj = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) TLS-owned object
            // vtbl slot 0x10 (index 2) is the release call, size fixed at 0x10
            (*(void (**)(void*, void*, int))(*(char**)tlsObj + 0x10))(tlsObj, payload, 0x10);
        } catch (...) {
            throw;
        }
    }
}
