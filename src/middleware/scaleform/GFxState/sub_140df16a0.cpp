// name: GFxMeshCacheLimit::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared void * GFxMeshCacheLimit::`scalar deleting destructor'(unsigned int))
#include "types/GFxMeshCacheLimit.h"
#include "global_names.h"
// sub_140df16a0: scalar deleting dtor; set vtable, if (flags&1) free(this, 0x10), return this
extern "C" char DAT_141a2dc10[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140df16a0(GFxMeshCacheLimit* a1, char a2) {
    *(void**)a1 = GMemoryHeap_LimitHandler_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
