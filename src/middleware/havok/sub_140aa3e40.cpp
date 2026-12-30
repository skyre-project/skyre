// name: hkContainerDebugAllocator::Allocator::getAllocatedSize  // src: HAVOK_SDK (vtable slot 0x9 of hkContainerDebugAllocator::Allocator, declared by hkMemoryAllocator: std::int32_t getAllocatedSize(void* obj, std::int32_t nbytes))
// Tail-dispatches through the TLS-stored object's vtable slot +0x48.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerDebugAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;

extern "C" long long sub_140aa3e40(hkContainerDebugAllocator__Allocator* a1, void* allocBlock /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->debug;
    return ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->getAllocatedSize)(obj, allocBlock, bytes);
}
