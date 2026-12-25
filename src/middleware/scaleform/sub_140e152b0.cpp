// name: GFxResourceBinding::GFxResourceBinding  // src: SCALEFORM_SDK (called from a matched function 0.844, 1 matched callees agree; declared GFxResourceBinding::GFxResourceBinding(GMemoryHeap *))
// sub_140e152b0: init object: store vtbl/ptr at +0, init critical section at +0x18, zero fields, return this
#include "types/MemoryHeap.h"
#include "types/GFxResourceBinding.h"

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10

extern "C" GFxResourceBinding* sub_140e152b0(GFxResourceBinding* a1, MemoryHeap* pheap /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    *(void**)&a1->pHeap = pheap;
    GLock_ctor(&a1->ResourceLock_cs, 0);
    a1->pResources = 0;
    a1->ResourceCount = 0;
    a1->Frozen = 0;
    a1->pOwnerDefRes = 0;
    return a1;
}
