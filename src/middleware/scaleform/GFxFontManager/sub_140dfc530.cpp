// name: GFxFontManager::SetIMECandidateFont  // src: SCALEFORM_SDK (called from a matched function 0.812; declared void GFxFontManager::SetIMECandidateFont(GFxFontHandle *))
// sub_140dfc530: swap refcounted pointer at obj+0x50 (addref new, release old; destroy old at zero)
#include "types/GFxFontManager.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GFx_NamedEntry_Teardown(void* p);  // 140df9f10
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140dfc530(GFxFontManager* self /* src: GUESS (high) */, int* newRef /* src: GUESS (medium) */) {
    // +0x50 lies in the unnamed padding of the layout, so it is accessed by offset
    if (newRef)
        ++*newRef;
    int* oldRef = (int*)self->pIMECandidateFont;  // src: GUESS (medium)
    bool wasLast;  // src: GUESS (medium)
    if (oldRef && (wasLast = (*oldRef == 1), --*oldRef, wasLast)) {
        // last reference dropped: tear down the old object and hand it to the manager
        GFx_NamedEntry_Teardown(oldRef);
        GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (low)
        // manager vtable slot 0x60 (index 12) takes ownership of the released object
        manager->vtbl->Free(manager, oldRef);
        *(void**)&self->pIMECandidateFont = newRef;
    } else {
        *(void**)&self->pIMECandidateFont = newRef;
    }
}
