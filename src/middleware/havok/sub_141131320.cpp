// name: hkHeapObject::operator new_141131320  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(DWORD);
extern "C" DWORD DAT_14325a844;

// TLS-dispatch thunk: obj = TlsGetValue(DAT_14325a844)->[+0x58]; tail-jump obj->vfunc[1](obj, allocSize)
extern "C" long long sub_141131320(unsigned int allocSize /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (long long)obj->blockAlloc(allocSize);
}
