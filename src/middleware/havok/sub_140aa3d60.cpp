// name: hkContainerDebugAllocator::Allocator::blockFree  // src: HAVOK_SDK (vtable slot 0x2 of hkContainerDebugAllocator::Allocator, declared by hkMemoryAllocator: void blockFree(void* p, std::int32_t numBytes))
// sub_140aa3d60: TLS-fetch object at +0x60, tail-dispatch virtual slot 2 with (obj, a2, a3).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerDebugAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140aa3d60(hkContainerDebugAllocator__Allocator* a1, void* freedBlock /* src: GUESS (high) */, unsigned int bytes /* src: GUESS (high) */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->debug;
    return ((__int64 (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, freedBlock, bytes);
}
