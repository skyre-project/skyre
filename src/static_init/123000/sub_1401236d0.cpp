// name: AssignGlobalRefPtr  // src: GUESS (confidence: low) (AddRefs *a2, releases old global slot, stores new pointer, returns &global)
// sub_1401236d0: acquire *a2 (AddRef), release old global smart-ptr slot, store new value, return &global
#include <windows.h>
#include "global_names.h"  // global names
#include "engine_views.h"

extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void* DAT_14369ade0;

extern "C" void** sub_1401236d0(void* a1, void** source /* src: GUESS (medium) */) {
    CountedObject* p = (CountedObject*)*source;
    if (p) {
        int v = p->refCount;
        ++v;
        p->refCount = v;
    }
    if (g_pGFxDrawTextManager)
        GRefCountNTSImpl_Release(g_pGFxDrawTextManager);
    g_pGFxDrawTextManager = *source;
    return &g_pGFxDrawTextManager;
}
