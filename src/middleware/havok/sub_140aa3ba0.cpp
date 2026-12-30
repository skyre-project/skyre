// name: hkContainerTempAllocator::Allocator::getAllocatedSize  // src: HAVOK_SDK (vtable slot 0x9 of hkContainerTempAllocator::Allocator, declared by hkMemoryAllocator: std::int32_t getAllocatedSize(void* obj, std::int32_t nbytes))
// Fetch TLS-slot object (+0x50) and tail-dispatch vtable slot 0x48 with (a2, a3).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerTempAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;

extern "C" __int64 sub_140aa3ba0(hkContainerTempAllocator__Allocator* a1, __int64 allocBlock /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->temp;
    return ((__int64 (*)(hkMemoryAllocator*, __int64, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->getAllocatedSize)(obj, allocBlock, bytes);
}
