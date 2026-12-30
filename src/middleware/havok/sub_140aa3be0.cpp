// name: hkContainerHeapAllocator::Allocator::blockAlloc  // src: HAVOK_SDK (vtable slot 0x1 of hkContainerHeapAllocator::Allocator, declared by hkMemoryAllocator: void* blockAlloc(std::int32_t numBytes))
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

// Fetches the TLS object (+0x58 sub-object) and tail-calls its vtable slot 1 with bytes.
extern "C" long long sub_140aa3be0(hkContainerHeapAllocator__Allocator* a1, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (long long)obj->blockAlloc(bytes);
}
