// name: GFxState::~GFxState_141172460  // src: EXE (destructor, RTTI: sets the vtable of GFxState)
#include "types/GMemoryHeap.h"
#include "types/_A0x3b91968a__DejaGFxLogger.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a9aa38[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

// GFxState scalar deleting dtor (vtables, base dtor, optional free / global vcall)
extern "C" void** sub_141172460(_A0x3b91968a__DejaGFxLogger* self, char deleteFlags /* src: GUESS (high) */) {
    try {
        ((void**)self)[3] = GFxLogBase_GFxLog_vftable;
        *((void**)self) = GFxState_vftable;
        GRefCountImplCore_dtor_f3100((void**)self);
        if ((deleteFlags & 1) != 0) {
            if ((deleteFlags & 4) == 0) {
                GMemoryHeap* g = GMemory_pGlobalHeap;
                g->vtbl->Free(g, self);
                return ((void**)self);
            }
            ((void (*)(void*, int))crt_global_delete)(self, 0x20);
        }
        return ((void**)self);
    } catch (...) {
        throw;
    }
}
