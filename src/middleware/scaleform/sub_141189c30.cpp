// name: GRendererD3D1xImpl::DisableMask  // src: SCALEFORM_SDK (slot 42 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DisableMask)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141189c30: flag-gated reset of +0x4a0/+0x4a4, two vtable dispatches on +0x498, stores +0x468 into +0x4a8.
#include "types/GRendererD3D1xImpl.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_141189c30_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141189c30_self_h {
    unsigned char _pad_0[0x3D8];
    unsigned char blendStates[0x8];  // 3D8  src: GUESS (medium)
};
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int DAT_141aafc58[];
extern "C" char DAT_141829440[];

extern "C" void sub_141189c30(GRendererD3D1xImpl* self /* src: GUESS (medium) */) {
    if (self->isInitialized) {
        unsigned unk720 = self->blendMode;
        unsigned blendState = 0;
        self->isSubmittingMask = 0;
        self->stencilReference = 0;
        if (self->device) {
            char* obj = (char*)self->deviceContext;
            __m128i blendFactor = *(const __m128i*)kVec4_1;
            if (unk720 < 0xF)
                blendState = unk720;
            ((void (*)(void*, void*, void*, unsigned))(*(ID3D11DeviceContext_vtbl**)obj)->OMSetBlendState)(obj, ((void**)((Struct_141189c30_self_h*)self)->blendStates)[(long long)kBlendModeToBlendStateIndex[blendState]], &blendFactor, 0xFFFFFFFF);
        }
        char* obj2 = (char*)self->deviceContext;
        void* unk468 = self->noMaskStencilState;
        self->currentStencilState = unk468;
        ((void (*)(void*, void*, unsigned))(*(ID3D11DeviceContext_vtbl**)obj2)->OMSetDepthStencilState)(obj2, unk468, 0);
    }
}
