// name: hkHeapObject::operator new_140c66440  // src: GUESS (confidence: medium) (allocates on the thread's Havok heap (slot 1, blockAlloc))
// sub_140c66440: fetch TLS context, dispatch vfunc slot 1 of its +0x58 object with a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

extern "C" long long sub_140c66440(unsigned int byteSize /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    return (long long)obj->blockAlloc(byteSize);
}
