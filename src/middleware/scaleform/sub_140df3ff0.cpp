// name: GFxLog::~GFxLog  // src: COMMONLIB (vtable slot 0x0: ~GFxLog() override = default)
// Scalar deleting dtor for GFxState/GFxLogBase object; optional virtual release or sized delete by flags.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141a9aa38[];
extern "C" char DAT_141a9a998[];

extern "C" void** sub_140df3ff0(void** a1, char a2) {
    a1[3] = GFxLogBase_GFxLog_vftable;
    *a1 = GFxState_vftable;
    GRefCountImplCore_dtor_f3100(a1);
    if (a2 & 1) {
        if (!(a2 & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1);
            return a1;
        }
        ((void (*)(void**, int))crt_global_delete)(a1, 0x20);
    }
    return a1;
}
