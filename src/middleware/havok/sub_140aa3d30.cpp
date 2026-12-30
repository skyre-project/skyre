// name: hkContainerDebugAllocator::Allocator::blockAlloc  // src: HAVOK_SDK (vtable slot 0x1 of hkContainerDebugAllocator::Allocator, declared by hkMemoryAllocator: void* blockAlloc(std::int32_t numBytes))
// sub_140aa3d30: TLS-fetch context object, tail-dispatch vfunc slot 1 with a2
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerDebugAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140aa3d30(hkContainerDebugAllocator__Allocator* a1, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->debug;
    return (__int64)obj->blockAlloc(bytes);
}
