// name: GFxDisplayContext::PreDrawMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 1 matched callees agree; declared void GFxDisplayContext::PreDrawMask(GFxCharacter *,GMatrix2D *,GMatrix3D *))
// sub_140df0d80: selects between two sources via sub_140d35f00, stores pointer pair into a1 (+0x8/+0x10), returns float*.
#include "types/GFxDisplayContext.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include "global_names.h"  // global names
// Opaque_140df0d80_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df0d80_a4;
// Opaque_140df0d80_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140df0d80_p;
extern "C" char DAT_1420cce50[];
extern "C" char GFxASCharacter_IsUsedAsMask(char* self, bool flag);  // 140d35f00
extern "C" void GFxCharacter_GetWorldMatrix3D(char* self, void* a);  // 140d35810
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" float* sub_140df0d80(GFxDisplayContext* self, GFxSprite* pmask, unsigned* pmatrix, Opaque_140df0d80_a4* pmatrix3D) {
    char v = GFxASCharacter_IsUsedAsMask((char*)pmask, true);
    Opaque_140df0d80_p* p = (Opaque_140df0d80_p*)pmask->pParent;
    if (v) {
        GFxCharacter_GetWorldMatrix3D((char*)p, pmatrix3D);
        *(void**)&self->pParentMatrix3D = pmatrix3D;
        *(void**)&self->pParentMatrix = g_MapMenu_GetVisibleRect_vector;
        return (float*)g_MapMenu_GetVisibleRect_vector;
    }
    GFxCharacter_GetWorldMatrix_35960((char*)p, pmatrix);
    *(void**)&self->pParentMatrix3D = 0;
    *(void**)&self->pParentMatrix = pmatrix;
    return nullptr;
}
