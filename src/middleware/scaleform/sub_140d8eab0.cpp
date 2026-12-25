// name: GFxState::~GFxState  // src: COMMONLIB (vtable slot 0x0: ~GFxState() override = default)
// GFxState scalar deleting destructor: set vptr, base dtor, optional vfunc+0x60 release or sized free (0x18).
#include "types/GFxState.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140d8eab0(GFxState* self /* src: SCALEFORM_SDK (the destructor's class: Include layout, sizeof = the freed size) */, char flags) {
    self->__vftable = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x18);
    }
    return (void**)self;
}
