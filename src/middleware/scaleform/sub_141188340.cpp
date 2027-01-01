// name: GRendererD3D1xImpl::ApplyColor  // src: GUESS (confidence: medium) (writes a colour, changed for the darken and multiply modes, into the pixel shader's constant buffer)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRendererD3D1xImpl.h"
#include <intrin.h>
#include "d3d11_slots.h"
// sub_141188340: convert RGBA bytes to normalized floats, optionally remap by mode, dispatch vfunc+0x180 on this->[0x498].
#pragma strict_gs_check(on)
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" __int64 sub_141188340(GRendererD3D1xImpl* self /* src: GUESS (medium) */, unsigned char* color /* src: GUESS (medium) */) {
    union {
        float arr[4];
        __m128 pad;
    } u;
    const float k = 0.0039215689f;
    float alpha = (float)(int)color[3] * k;
    float red = (float)(int)color[2] * k;
    float green = (float)(int)color[1] * k;
    float blue = (float)(int)color[0] * k;
    int mode = self->blendMode;
    u.arr[0] = red;
    u.arr[3] = alpha;
    u.arr[1] = green;
    u.arr[2] = blue;
    u.pad = _mm_setzero_ps();
    if (mode == 3 || mode == 6) {
        u.arr[0] = (float)((float)(red - 1.0f) * alpha) + 1.0f;
        u.arr[1] = (float)((float)(green - 1.0f) * alpha) + 1.0f;
        u.arr[2] = (float)((float)(blue - 1.0f) * alpha) + 1.0f;
    }
    char* obj = (char*)self->deviceContext;
    return ((__int64 (*)(void*, void*, int, int, float*, int, int))(*(ID3D11DeviceContext_vtbl**)obj)->UpdateSubresource)(obj, self->pixelConstantBuffer, 0, 0, u.arr, 0, 0);
}
