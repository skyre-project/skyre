// name: hkContainerDebugAllocator::Allocator::bufFree  // src: HAVOK_SDK (vtable slot 0x4 of hkContainerDebugAllocator::Allocator, declared by hkMemoryAllocator: void bufFree(void* p, std::int32_t numBytes))
// sub_140aa3dd0: fetch thread-local object, tail-dispatch vtable slot +0x20 with (obj, a2, a3).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerDebugAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140aa3dd0(hkContainerDebugAllocator__Allocator* a1, long long buffer /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->debug;
    return ((long long (*)(hkMemoryAllocator*, long long, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, buffer, bytes);
}
