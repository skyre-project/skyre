// name: MemoryManager_DeallocateTLS  // src: GUESS (confidence: low) (TLS lookup, subobject at +0x58, vtable slot 0x10 called with a pointer and 16; looks like a thread-l)
// sub_140bd96a0: if a1 != null, fetch TLS object's +0x58 subobject and call its vtable[+0x10](sub, a1, 16).
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140bd96a0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd96a0_payload;

extern "C" unsigned long DAT_14325a844;

extern "C" void sub_140bd96a0(Opaque_140bd96a0_payload* payload /* src: GUESS (low) */) noexcept {
    if (payload) {
        try {
            // TLS slot holds the per-thread object; +0x58 is the subobject that receives the call
            char* subobj = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
            (*(void (**)(void*, void*, int))(*(char**)subobj + 0x10))(subobj, payload, 0x10);
        } catch (...) {
            throw;
        }
    }
}
