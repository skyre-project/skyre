// name: MemoryManager_DeallocateThreadLocal  // src: GUESS (confidence: low) (null-checks item, fetches per-thread context via TlsGetValue, calls subsystem vtable slot 2 with ite)
// sub_1410a2090: if (a1) { tls = TlsGetValue(DAT_14325a844); obj = tls->+0x58; obj->vfn[2](obj, a1, 0x420); }
#include "global_names.h"  // global names

// Opaque_1410a2090_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410a2090_item;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_1410a2090(Opaque_1410a2090_item* item /* src: GUESS (low) */) noexcept {
    if (!item)
        return;
    try {
        char* subsystem = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) thread-local context slot 0x58
        (*(void (**)(void*, void*, unsigned int))(*(char**)subsystem + 0x10))(subsystem, item, 0x420);
    } catch (...) {
        throw;
    }
}
