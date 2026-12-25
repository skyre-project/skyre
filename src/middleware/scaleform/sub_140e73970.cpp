// name: GFxFontCacheManagerImpl::setRenderer  // src: SCALEFORM_SDK (called from a matched function 0.926, 1 matched callees agree; declared void GFxFontCacheManagerImpl::setRenderer(GRenderer *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e73970: swap held object at +8, release old via sub_140e6ff00, notify new via vfunc +0x198 when flags&0x60000
#include "types/GRenderer.h"
#include "types/GFxFontCacheManagerImpl.h"
extern "C" void GFxFontCacheManagerImpl_InvalidateAll(void* p);  // 140e6ff00
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" long long sub_140e73970(GFxFontCacheManagerImpl* self, GRenderer* renderer) {
    unsigned renderCaps[4];
    long long result = (long long)self->pRenderer;
    if (result != (long long)renderer) {
        if (result)
            GFxFontCacheManagerImpl_InvalidateAll(self);
        self->pRenderer = renderer;
        self->LockAllInFrame = 0;
        result = ((long long (*)(GRenderer*, unsigned*))renderer->vtbl->GetRenderCaps)(renderer, renderCaps);
        if (renderCaps[0] & 0x60000) {
            char* reloadedRenderer = (char*)self->pRenderer;
            self->LockAllInFrame = 1;
            return (*(long long (**)(void*, char*))(*(char**)reloadedRenderer + 0x198))(reloadedRenderer, (char*)&self->FrameHandler);
        }
    }
    return result;
}
