// name: hkContainerTempAllocator::Allocator::blockAlloc  // src: HAVOK_SDK (vtable slot 0x1 of hkContainerTempAllocator::Allocator, declared by hkMemoryAllocator: void* blockAlloc(std::int32_t numBytes))
// sub_140aa3a90: TLS-fetch object at +0x50 and tail-call its vtable slot 1 with a2
#include "types/hkMemoryRouter.h"
#include "types/hkContainerTempAllocator__Allocator.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140aa3a90(hkContainerTempAllocator__Allocator* a1, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->temp;
    return (__int64)obj->blockAlloc(bytes);
}
