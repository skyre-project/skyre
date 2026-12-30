// name: GFxGradientImageResourceCreator::CreateResource  // src: GUESS (confidence: medium) (makes the gradient image through sub_140e04e00 and stores it in place of the old resource)
// sub_140e032f0: v = sub_140e04e00(a2, a4-derived args); release old *a3 via sub_140d07fb0; *a3 = v; return v != 0.
#include "types/GFxMovieDefBindStates.h"
#include "types/GFxLoadStates.h"

extern "C" void* GFxGradientData_CreateImageResource(void* a, void* b, void* c, void* d, void* e, void* f, bool g);  // 140e04e00
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" bool sub_140e032f0(void* unusedArg /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void** resourceSlot /* src: GUESS (medium) */, GFxLoadStates* loadStates) {
    bool threadedLoading = (loadStates->ThreadedLoading != 0) || (loadStates->pTaskManager != 0);
    void* imageResource = GFxGradientData_CreateImageResource(
        object,
        loadStates->pWeakResourceLib,
        loadStates->pBindStates->pGradientParams,
        loadStates->pBindStates->pImageCreator,
        loadStates->pRenderConfig,
        loadStates->pLog,
        threadedLoading);
    if (*resourceSlot)
        GFxResource_Release_07fb0((void**)*resourceSlot);
    *resourceSlot = imageResource;
    return imageResource != 0;
}
