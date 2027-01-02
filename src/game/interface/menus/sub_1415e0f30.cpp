// name: MenuManager::SetActiveMenuHandle  // src: GUESS (confidence: low) (addrefs handle from self+0x8, releases old global, stores new handle in global slot)
#include "global_names.h"  // global names
#include "engine_views.h"

namespace {
// Struct_1415e0f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e0f30_self {
    unsigned char _pad_0[0x8];
    CountedObject* ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e0f30_self) == 0x10, "Struct_1415e0f30_self layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void* DAT_14369ade0;

// Takes a reference-counted handle from the object at +0x8 and swaps it into the global slot.
extern "C" void* sub_1415e0f30(Struct_1415e0f30_self* self /* src: GUESS (low) */) {
    CountedObject* handle = self->ref;  // src: GUESS (medium)
    if (handle)
        ++handle->refCount;  // add a reference to the new handle
    if (g_pGFxDrawTextManager)
        GRefCountNTSImpl_Release(g_pGFxDrawTextManager);  // release the previous global handle
    CountedObject* newRef = self->ref;  // src: GUESS (medium)
    g_pGFxDrawTextManager = newRef;
    return newRef;  // src: GUESS (low)
}
