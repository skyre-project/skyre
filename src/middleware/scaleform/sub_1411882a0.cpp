// name: GRendererD3D1xImpl::ApplyBlendMode  // src: GUESS (confidence: medium) (sets the D3D blend state of a blend mode, with or without writing alpha)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411882a0: guarded virtual dispatch via this->+0x498 vtable slot +0x118 with a stack-copied constant buffer.
#include "types/GRendererD3D1xImpl.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_1411882a0_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411882a0_self {
    unsigned char _pad_0[0x3D8];
    void* blendStates;  // 3D8  src: GUESS (medium)
    unsigned char _pad_3E0[0x38];
    void* sourceAlphaBlendStates;  // 418  src: GUESS (medium)
};
}

extern "C" char DAT_141829440[];
extern "C" int DAT_141aafc58[];
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void sub_1411882a0(GRendererD3D1xImpl* self /* src: GUESS (medium) */, unsigned int blendMode /* src: GUESS (medium) */, bool sourceAlpha /* src: GUESS (medium) */) {
    if (self->device && !self->isSubmittingMask) {
        void* unk498 = self->deviceContext;
        unsigned long long blendFactor[2];
        __m128 c = *(const __m128*)kVec4_1;
        unsigned int checkedMode = blendMode < 0xF ? blendMode : 0;
        _mm_storeu_ps((float*)blendFactor, c);
        long long blendIndex = kBlendModeToBlendStateIndex[checkedMode];
        void* blendState;
        if (sourceAlpha)
            blendState = ((Struct_1411882a0_self*)(&((unsigned long long*)self)[blendIndex]))->sourceAlphaBlendStates;
        else
            blendState = ((Struct_1411882a0_self*)(&((unsigned long long*)self)[blendIndex]))->blendStates;
        ((void (*)(void*, void*, void*, int))(*(ID3D11DeviceContext_vtbl**)unk498)->OMSetBlendState)(unk498, blendState, blendFactor, -1);
    }
}
