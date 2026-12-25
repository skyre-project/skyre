// name: GFxDisplayContext::PostDisplay  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxDisplayContext::PostDisplay(GFxDisplayContextTransforms &))
// Conditionally invokes vfuncs on a1->+0x68->+0x18 and copies a 0x29-byte record from a2 into a1.
// The three virtual calls take the record's pointer they are guarded by as their argument (rdx).
#include "types/GRenderer.h"
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxDisplayContextTransforms.h"

extern "C" unsigned char sub_140df09f0(GFxDisplayContext* a1, GFxDisplayContextTransforms* a2) {
    if (a1->Is3D) {
        char* o = (char*)((GFxRenderConfig*)((void*)a1->pRenderConfig))->pRenderer;
        ((GRenderer*)o)->vtbl->SetWorld3D((GRenderer*)o, a2->pParentMatrix3D);
    }
    if ((void*)a1->pRealParentMatrix3D == 0) {
        if (a2->pViewMatrix3D) {
            char* o = (char*)((GFxRenderConfig*)((void*)a1->pRenderConfig))->pRenderer;
            ((GRenderer*)o)->vtbl->SetView3D((GRenderer*)o, a2->pViewMatrix3D);  // retail +0x35: rdx = [a2+0x20], the tested pointer IS the argument
        }
        if (a2->pPerspectiveMatrix3D) {
            char* o = (char*)((GFxRenderConfig*)((void*)a1->pRenderConfig))->pRenderer;
            ((GRenderer*)o)->vtbl->SetPerspective3D((GRenderer*)o, a2->pPerspectiveMatrix3D);  // retail +0x4f: rdx = [a2+0x18]
        }
    }
    *(void**)&a1->pParentCxform = a2->pParentCxform;
    *(void**)&a1->pParentMatrix = a2->pParentMatrix;
    *(void**)&a1->pParentMatrix3D = a2->pParentMatrix3D;
    *(int64_t*)&a1->pPerspectiveMatrix3D = (unsigned long long)a2->pPerspectiveMatrix3D;
    *(int64_t*)&a1->pViewMatrix3D = (unsigned long long)a2->pViewMatrix3D;
    unsigned char r = a2->Is3D;
    a1->Is3D = r;
    return r;
}
