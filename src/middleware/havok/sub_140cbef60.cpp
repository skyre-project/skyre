// name: hkHeapObject::operator new_140cbef60  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140cbef60: fetch TLS object, tail-dispatch virtual slot +8 on its +0x58 member with a1
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140cbef60(unsigned int byteCount /* src: GUESS (high) */) {
    hkMemoryRouter* p = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = p->heap;
    return (long long)obj->blockAlloc(byteCount);
}
