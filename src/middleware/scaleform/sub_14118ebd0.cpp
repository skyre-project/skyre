// name: GRenderTargetD3D1x::ReleaseTargets  // src: GUESS (confidence: medium) (releases the colour and depth views, or tells the texture, and clears both pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118ebd0: conditional release of the pair at +0x50/+0x58 (or +0x48 callee path), then zero both slots; returns 0
#include "types/GVClass_141ab7728.h"
extern "C" void GRendererD3D1xImpl_QueueForRelease(void* a, void* b);  // 141187fa0

extern "C" long long sub_14118ebd0(GVClass_141ab7728* renderTargetD3D1x) {
    void* unk48;
    void* unk50;
    void* unk58;
    if (renderTargetD3D1x->renderTexture) {
        unk48 = renderTargetD3D1x->renderer;
        if (unk48) {
            GRendererD3D1xImpl_QueueForRelease(unk48, (void*)renderTargetD3D1x->renderTargetView);
            GRendererD3D1xImpl_QueueForRelease(renderTargetD3D1x->renderer, (void*)renderTargetD3D1x->depthStencilView);
            goto LABEL_4;
        }
        unk50 = (void*)renderTargetD3D1x->renderTargetView;
        if (unk50)
            (*(void (**)(void*))(*(char**)unk50 + 0x10))(unk50);
        unk58 = (void*)renderTargetD3D1x->depthStencilView;
        if (!unk58)
            goto LABEL_4;
        (*(void (**)(void*))(*(char**)unk58 + 0x10))(unk58);
        *(void**)&renderTargetD3D1x->renderTargetView = 0;
        *(void**)&renderTargetD3D1x->depthStencilView = 0;
        return 0;
    } else {
        *(void**)&renderTargetD3D1x->renderTargetView = 0;
        *(void**)&renderTargetD3D1x->depthStencilView = 0;
        return 0;
    }
LABEL_4:
    *(void**)&renderTargetD3D1x->renderTargetView = 0;
    *(void**)&renderTargetD3D1x->depthStencilView = 0;
    return 0;
}
