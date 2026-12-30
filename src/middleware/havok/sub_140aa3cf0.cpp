// name: hkContainerHeapAllocator::Allocator::getAllocatedSize  // src: HAVOK_SDK (vtable slot 0x9 of hkContainerHeapAllocator::Allocator, declared by hkMemoryAllocator: std::int32_t getAllocatedSize(void* obj, std::int32_t nbytes))
// Fetches the per-thread object via TlsGetValue and tail-dispatches vtable slot +0x48 with (obj, a2, a3).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140aa3cf0(hkContainerHeapAllocator__Allocator* a1, __int64 allocBlock /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return ((__int64 (*)(hkMemoryAllocator*, __int64, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->getAllocatedSize)(obj, allocBlock, bytes);
}
