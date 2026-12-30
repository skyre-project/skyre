// name: hkHeapObject::operator new_140cbefa0  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140cbefa0: TLS-fetch object at +0x58, tail-dispatch vtable slot 1 with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140cbefa0(unsigned int byteCount /* src: GUESS (high) */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    return (__int64)obj->blockAlloc(byteCount);
}
