// name: GRendererD3D1xImpl::PopBlendMode  // src: SCALEFORM_SDK (slot 18 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::PopBlendMode)
// sub_14118d9a0: pop state stack and update controller cursor/state
#include "types/GRendererD3D1xImpl.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_14118d9a0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118d9a0_self_h {
    unsigned char _pad_0[0x3D8];
    unsigned char blendStates[0x8];  // 3D8  src: GUESS (medium)
};
}

extern "C" void GArrayDataBase_GRenderer_BlendType_Resize(void* rcx, unsigned long long rdx);  // 14118f960
extern "C" __m128 DAT_141829440;
extern "C" int32_t DAT_141aafc58[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14118d9a0(GRendererD3D1xImpl* self) {
    uint64_t count = self->blendModeCount;
    if (!count)
        return;

    int32_t idx = (int32_t)count - 1;
    uint32_t lookupIdx = 0;
    uint32_t foundVal = 0;
    if (idx >= 0) {
        int32_t* data = (int32_t*)self->blendModeStack;
        int64_t i = idx;
        int32_t* ptr = data + i;
        while (*ptr <= 2) {
            --idx;
            --ptr;
            if (--i < 0)
                goto after_loop;
        }
        foundVal = data[idx];
    }

after_loop:
    GArrayDataBase_GRenderer_BlendType_Resize(&self->blendModeStack, self->blendModeCount - 1);
    if (foundVal != self->blendMode) {
        self->blendMode = foundVal;
        if (self->device != nullptr && self->isSubmittingMask == 0) {
            void* ctrl = self->deviceContext;
            __m128 tmp = kVec4_1;
            if (foundVal < 0xFu)
                lookupIdx = foundVal;
            int64_t slot = kBlendModeToBlendStateIndex[(int32_t)lookupIdx];
            void* blendState = ((void**)((Struct_14118d9a0_self_h*)self)->blendStates)[slot];
            ((void (*)(void*, void*, __m128*, uint32_t))(*(ID3D11DeviceContext_vtbl**)ctrl)->OMSetBlendState)(ctrl, blendState, &tmp, 0xFFFFFFFFu);
        }
    }
}
