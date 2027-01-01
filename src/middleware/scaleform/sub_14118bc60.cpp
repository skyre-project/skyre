// name: GRendererD3D1xImpl::GetRenderCaps  // src: SCALEFORM_SDK (slot 1 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::GetRenderCaps)
// sub_14118bc60: Scaleform renderer vtable slot (IDA-only) -- if enabled (+0xC0), fill the caller's 4-dword
// capability record ({0xC8F384, 0x1B, 0x36B, 0x800}) and return true; else return false.
#include "types/GRendererD3D1xImpl.h"
extern "C" bool sub_14118bc60(GRendererD3D1xImpl* renderer /* src: GUESS (medium) */, unsigned* caps /* src: GUESS (medium) */) {
    if (!renderer->isInitialized)
        return false;
    caps[0] = 0xc8f384;
    caps[2] = 0x36b;
    caps[1] = 0x1b;
    caps[3] = 0x800;
    return true;
}
