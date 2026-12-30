// name: hkHeapObject0x10::operator delete_140aa65b0  // src: GUESS (confidence: medium) (frees 0x10 bytes on the thread's Havok heap (blockFree))
// sub_140aa65b0: if a1 != null, call vfunc+0x10 on TLS-value->[+0x58] with (a1, 0x10).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140aa65b0(void* freedBlock /* src: GUESS (high) */) {
    if (freedBlock) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(freedBlock, 0x10);
    }
}
