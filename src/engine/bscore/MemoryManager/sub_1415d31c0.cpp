// name: EndOpenDisplay_SetUserMatrix  // src: GUESS (confidence: medium) (ends the display that is still open, then calls GRenderer::SetUserMatrix)
// Ends whatever display pass is still open and gives the renderer a new user matrix.
#include "types/GRenderer.h"
#include "global_names.h"  // global names

// Opaque_1415d31c0_matrix: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415d31c0_matrix;

struct GFxDrawTextManager;

extern "C" GRenderer* DAT_14369ae18;
extern "C" GFxDrawTextManager* DAT_14369ade0;
extern "C" int DAT_14369acb0;  // the open display pass

extern "C" void GFxDrawTextManager_EndDisplay(GFxDrawTextManager* self);  // 141181bb0: GFxDrawTextManager::EndDisplay

extern "C" void sub_1415d31c0(Opaque_1415d31c0_matrix* matrix) {
    enum DisplayPass { kNone = 0,
                       kRenderer = 1,
                       kDrawText = 2 };

    if (g_MenuManager_UpdateViewportLayout_int_5 != kNone) {
        if (g_MenuManager_UpdateViewportLayout_int_5 == kRenderer)
            g_pGRenderer->vtbl->EndDisplay(g_pGRenderer);
        else if (g_MenuManager_UpdateViewportLayout_int_5 == kDrawText)
            GFxDrawTextManager_EndDisplay(g_pGFxDrawTextManager);
        g_MenuManager_UpdateViewportLayout_int_5 = kNone;
    }
    g_pGRenderer->vtbl->SetUserMatrix(g_pGRenderer, matrix);
}
