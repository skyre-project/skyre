// name: GRendererD3D1xImpl::LineStyleColor  // src: SCALEFORM_SDK (slot 33 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::LineStyleColor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118d5c0: copy *a2 to a stack int, call sub_140d6ea60 on this+0x534, store flag=1 at +0x858 and the result dword at +0x860.
#include "types/GRendererD3D1xImpl.h"
#include <windows.h>

extern "C" void* GRenderer_Cxform_Transform(void* self, void* out, void* key);  // 140d6ea60

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_14118d5c0(GRendererD3D1xImpl* self, int* colorIn /* src: GUESS (low) */) {
    int sourceColor = *colorIn;
    unsigned int transformBuf;  // filled by the callee
    unsigned int* transformedColor = (unsigned int*)GRenderer_Cxform_Transform(&self->colorTransform, &transformBuf, &sourceColor);
    self->unk858 = 1;
    unsigned int r = *transformedColor;
    self->unk860 = r;
    return r;
}
