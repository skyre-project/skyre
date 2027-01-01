// name: GFxPlaceObjectUnpacked::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867; declared void * GFxPlaceObjectUnpacked::`scalar deleting destructor'(unsigned int))
// sub_140d7d4d0: class ctor/scalar-deleting dtor; vptr set, vfunc+0x60 on global, optional free(this, 0x68)
#include "types/GMemoryHeap.h"
#include "types/GFxPlaceObjectUnpacked.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a2df90[];
extern "C" char DAT_141a28d18[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" GFxPlaceObjectUnpacked* sub_140d7d4d0(GFxPlaceObjectUnpacked* self, unsigned flags /* src: GUESS (medium) */) {
    *(void**)self = DAT_141a2df90;
    GMemoryHeap* g = GMemory_pGlobalHeap;
    g->vtbl->Free(g, self->Pos_Filters);
    *(void**)self = GASExecuteTag_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x68);
    return self;
}
