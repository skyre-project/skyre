// name: GFxLog::~GFxLog  // src: COMMONLIB (vtable slot 0x0: ~GFxLog() override = default)
// Scalar deleting dtor for GFxState/GFxLogBase object; optional virtual release or sized delete by flags.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a9aa38[];
extern "C" char DAT_141a9a998[];

extern "C" void** sub_140df3ff0(void** self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    self[3] = GFxLogBase_GFxLog_vftable;
    *self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(self);
    if (deleteFlags & 1) {
        if (!(deleteFlags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void**, int))crt_global_delete)(self, 0x20);
    }
    return self;
}
