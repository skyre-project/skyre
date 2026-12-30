// name: PublishMenuObject  // src: GUESS (confidence: low) (releases old global and slot object, then stores and returns the new one)
// sub_1415e1c80: release *a1 via sub_140cf31e0, release previous global via sub_140cf3250, then publish *a1 into DAT_14369ae18 and return it.
#include "types/GRefCountImplCore.h"
#include "global_names.h"  // global names
struct Opaque_1415e1c80_current;

namespace {
// Struct_1415e1c80_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e1c80_slot {
    void* renderer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e1c80_slot) == 0x8, "Struct_1415e1c80_slot layout");
}
extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void* DAT_14369ae18;

extern "C" void* sub_1415e1c80(Struct_1415e1c80_slot* slot /* src: GUESS (medium) */) {
    GRefCountImplCore* held = (GRefCountImplCore*)(slot->renderer);  // src: GUESS (medium)
    if (held)
        RefCountImpl_AddRef(held);
    // Release the previously published object before replacing it.
    if (g_pGRenderer)
        RefCountImpl_Release(g_pGRenderer);
    Opaque_1415e1c80_current* current = (Opaque_1415e1c80_current*)(slot->renderer);  // src: GUESS (medium)
    g_pGRenderer = current;
    return current;  // src: GUESS (low)
}
