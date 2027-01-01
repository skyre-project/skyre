// name: GRendererD3D1xImpl::SetPixelShader  // src: GUESS (confidence: medium) (sets the pixel shader of an index when it is not the present one)
// sub_14118ff70: if idx != this->[0xd0], call vtbl+0x48 on this->[0x498] with this->[0x240+idx*8], then store idx to [0xd0].
#include "types/GRendererD3D1xImpl.h"
#include "d3d11_slots.h"

namespace {
// Struct_14118ff70_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118ff70_self_h {
    unsigned char _pad_0[0x240];
    unsigned char pixelShaders[0x8];  // 240  src: GUESS (medium)
};
}
extern "C" long long sub_14118ff70(GRendererD3D1xImpl* self, int idx) {
    long long result = 0;
    long long i = idx;
    if (idx != self->pixelShaderIndex) {
        void* obj = self->deviceContext;
        result = ((long long (*)(void*, void*, void*, void*))(*(ID3D11DeviceContext_vtbl**)obj)->PSSetShader)(obj, ((void**)((Struct_14118ff70_self_h*)self)->pixelShaders)[i], nullptr, nullptr);
        self->pixelShaderIndex = idx;
    }
    return result;
}
