// name: GFxDisplayContext::PostDisplay  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxDisplayContext::PostDisplay(GFxDisplayContextTransforms &))
// Conditionally invokes vfuncs on displayContext->+0x68->+0x18 and copies a 0x29-byte record from transformState into displayContext.
// The three virtual calls take the record's pointer they are guarded by as their argument (rdx).
#include "types/GRenderer.h"
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxDisplayContextTransforms.h"

extern "C" unsigned char sub_140df09f0(GFxDisplayContext* displayContext /* src: GUESS (medium) */, GFxDisplayContextTransforms* transformState /* src: GUESS (medium) */) {
    if (displayContext->Is3D) {
        char* o = (char*)((GFxRenderConfig*)((void*)displayContext->pRenderConfig))->pRenderer;
        ((GRenderer*)o)->vtbl->SetWorld3D((GRenderer*)o, transformState->pParentMatrix3D);
    }
    if ((void*)displayContext->pRealParentMatrix3D == 0) {
        if (transformState->pViewMatrix3D) {
            char* o = (char*)((GFxRenderConfig*)((void*)displayContext->pRenderConfig))->pRenderer;
            ((GRenderer*)o)->vtbl->SetView3D((GRenderer*)o, transformState->pViewMatrix3D);  // retail +0x35: rdx = [transformState+0x20], the tested pointer IS the argument
        }
        if (transformState->pPerspectiveMatrix3D) {
            char* o = (char*)((GFxRenderConfig*)((void*)displayContext->pRenderConfig))->pRenderer;
            ((GRenderer*)o)->vtbl->SetPerspective3D((GRenderer*)o, transformState->pPerspectiveMatrix3D);  // retail +0x4f: rdx = [transformState+0x18]
        }
    }
    *(void**)&displayContext->pParentCxform = transformState->pParentCxform;
    *(void**)&displayContext->pParentMatrix = transformState->pParentMatrix;
    *(void**)&displayContext->pParentMatrix3D = transformState->pParentMatrix3D;
    *(int64_t*)&displayContext->pPerspectiveMatrix3D = (unsigned long long)transformState->pPerspectiveMatrix3D;
    *(int64_t*)&displayContext->pViewMatrix3D = (unsigned long long)transformState->pViewMatrix3D;
    unsigned char r = transformState->Is3D;
    displayContext->Is3D = r;
    return r;
}
