// name: GFxResourceBinding::GFxResourceBinding  // src: SCALEFORM_SDK (called from a matched function 0.844, 1 matched callees agree; declared GFxResourceBinding::GFxResourceBinding(GMemoryHeap *))
// sub_140e152b0: init object: store vtbl/ptr at +0, init critical section at +0x18, zero fields, return this
#include "types/MemoryHeap.h"
#include "types/GFxResourceBinding.h"

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10

extern "C" GFxResourceBinding* sub_140e152b0(GFxResourceBinding* self /* src: GUESS (high) */, MemoryHeap* pheap /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    *(void**)&self->pHeap = pheap;
    GLock_ctor(&self->ResourceLock_cs, 0);
    self->pResources = 0;
    self->ResourceCount = 0;
    self->Frozen = 0;
    self->pOwnerDefRes = 0;
    return self;
}
