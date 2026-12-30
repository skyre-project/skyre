// name: hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::operator new  // src: FO4_PDB (order: between 140ab55b0 and 140ab5630; position, no other candidate close, 1 direct neighbour paired; FO4 size 36, here 39)
// sub_140ab55e0: TLS-context thunk, tail-dispatches a1 to vtable slot 1 of ctx->+0x58
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140ab55e0(unsigned int size /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    return (__int64)obj->blockAlloc(size);
}
