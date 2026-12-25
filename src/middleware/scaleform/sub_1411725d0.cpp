// name: GFxZlibSupportBase::~GFxZlibSupportBase  // src: SCALEFORM_SDK (vtable slot 0 of RTTI GFxZlibSupportBase, the destructor in the GFx 3.3.94 headers' layout)
// GFxState scalar deleting destructor: reset vptr, base dtor, optional free (flags&1), sized delete (flags&4).
#include "types/GFxZlibSupportBase.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_1411725d0(GFxZlibSupportBase* a1 /* src: SCALEFORM_SDK (the destructor's class: Include layout, sizeof = the freed size) */, char a2) {
    a1->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)a1, 0x18);
    }
    return a1;
}
