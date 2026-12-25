// name: hkHeapObject0x10::operator delete_140c6aee0  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
// sub_140c6aee0: if a1 != null, fetch TLS object, call its vtable slot +0x10 with (obj, a1, 16).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" void sub_140c6aee0(void* a1) {
    if (a1) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(a1, 0x10);
    }
}
