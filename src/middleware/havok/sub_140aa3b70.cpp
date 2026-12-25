// name: hkContainerTempAllocator::Allocator::getMemoryStatistics  // src: HAVOK_SDK (vtable slot 0x8 of hkContainerTempAllocator::Allocator, declared by hkMemoryAllocator: void getMemoryStatistics(hkMemoryAllocator__MemoryStatistics* u))
// Forwards a2 to a virtual method (vtbl+0x40) of the object stored at TLS slot +0x50.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerTempAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140aa3b70(hkContainerTempAllocator__Allocator* a1, long long u /* name src: FO4_PDB */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->temp;
    return ((long long (*)(hkMemoryAllocator*, long long))(*(const hkMemoryAllocator_vtbl**)obj)->getMemoryStatistics)(obj, u);
}
