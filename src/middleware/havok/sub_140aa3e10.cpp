// name: hkContainerDebugAllocator::Allocator::getMemoryStatistics  // src: HAVOK_SDK (vtable slot 0x8 of hkContainerDebugAllocator::Allocator, declared by hkMemoryAllocator: void getMemoryStatistics(hkMemoryAllocator__MemoryStatistics* u))
// sub_140aa3e10: TLS-slot lookup, then tail-dispatch vfunc+0x40 on obj->[0x60] with a2.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerDebugAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_140aa3e10(hkContainerDebugAllocator__Allocator* a1, __int64 u /* name src: FO4_PDB */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->debug;
    return ((__int64 (*)(hkMemoryAllocator*, __int64))(*(const hkMemoryAllocator_vtbl**)obj)->getMemoryStatistics)(obj, u);
}
