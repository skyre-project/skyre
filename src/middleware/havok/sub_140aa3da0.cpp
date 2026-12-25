// name: hkContainerDebugAllocator::Allocator::bufAlloc  // src: HAVOK_SDK (vtable slot 0x3 of hkContainerDebugAllocator::Allocator, declared by hkMemoryAllocator: void* bufAlloc(void* reqNumBytesInOut))
// sub_140aa3da0: TLS-slot lookup, then tail-dispatch vtable[+0x18] on the object at slot+0x60 with a2.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerDebugAllocator__Allocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140aa3da0(hkContainerDebugAllocator__Allocator* a1, long long reqNumBytesInOut /* name src: FO4_PDB */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->debug;
    long long (*fn)(void*, long long) = *(long long (**)(void*, long long))(*(char**)obj + 0x18);
    return fn(obj, reqNumBytesInOut);
}
