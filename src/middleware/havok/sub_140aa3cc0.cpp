// name: hkContainerHeapAllocator::Allocator::getMemoryStatistics  // src: HAVOK_SDK (vtable slot 0x8 of hkContainerHeapAllocator::Allocator, declared by hkMemoryAllocator: void getMemoryStatistics(hkMemoryAllocator__MemoryStatistics* u))
// sub_140aa3cc0: fetch TLS context, dispatch vfunc slot 8 of its +0x58 object with a2 (tail call).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140aa3cc0(hkContainerHeapAllocator__Allocator* a1, void* u /* name src: FO4_PDB */) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    return ((__int64 (*)(hkMemoryAllocator*, void*))(*(const hkMemoryAllocator_vtbl**)obj)->getMemoryStatistics)(obj, u);
}
