// name: hkHeapObject::operator new_140ac4a80  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140ac4a80: TLS-based thunk; obj = TlsGetValue(idx)->[+0x58]; tail-call obj->vt[1](obj, a1)
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140ac4a80(unsigned int size /* src: GUESS (high) */) {
    hkMemoryAllocator* obj = (hkMemoryAllocator*)(*(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));
    return (__int64)obj->blockAlloc(size);
}
