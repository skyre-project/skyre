// name: AssignGlobalRefPtr  // src: GUESS (confidence: low) (AddRefs *a2, releases old global slot, stores new pointer, returns &global)
// sub_1401236d0: acquire *a2 (AddRef), release old global smart-ptr slot, store new value, return &global
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401236d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401236d0_p {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401236d0_p) == 0xC, "Struct_1401236d0_p layout");
}

extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void* DAT_14369ade0;

extern "C" void** sub_1401236d0(void* a1, void** source /* src: GUESS (medium) */) {
    Struct_1401236d0_p* p = (Struct_1401236d0_p*)*source;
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
