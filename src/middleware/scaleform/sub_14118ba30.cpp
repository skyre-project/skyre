// name: GRendererD3D1xImpl::EndSubmitMask  // src: SCALEFORM_SDK (slot 41 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::EndSubmitMask)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118ba30: conditional vtable dispatch on a1 state (0xC0 gate), then stack-cookie check
#include "types/GRendererD3D1xImpl.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_14118ba30_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118ba30_self_h {
    unsigned char _pad_0[0x3D8];
    unsigned char blendStates[0x8];  // 3D8  src: GUESS (medium)
};
}

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_141829440[];
extern "C" int DAT_141aafc58[];
extern "C" unsigned long long DAT_1420da488;

extern "C" void sub_14118ba30(GRendererD3D1xImpl* self /* src: GUESS (medium) */) {
    unsigned long long ck;
    ck = security_cookie ^ (unsigned long long)&ck;
    if (self->isInitialized) {
        bool zf = (self->device == 0);
        unsigned int edx = self->blendMode;
        self->isSubmittingMask = 0;
        if (!zf) {
            void* unk498 = self->deviceContext;
            unsigned int blendState = 0;
            __m128i blendFactor = *(const __m128i*)kVec4_1;
            if (edx < 0xF)
                blendState = edx;
            ((void (*)(void*, void*, void*, int))(*(ID3D11DeviceContext_vtbl**)unk498)->OMSetBlendState)(unk498, ((void**)((Struct_14118ba30_self_h*)self)->blendStates)[(long long)kBlendModeToBlendStateIndex[blendState]], &blendFactor, -1);
        }
        void* deviceContext = self->deviceContext;
        void* unk488 = self->unk488;
        unsigned int unk4A4 = self->stencilReference;
        self->currentStencilState = unk488;
        ((void (*)(void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)deviceContext)->OMSetDepthStencilState)(deviceContext, unk488, unk4A4);
    }
    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
}
