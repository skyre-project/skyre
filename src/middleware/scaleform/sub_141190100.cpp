// name: GRendererD3D1xImpl::SetVertexShader  // src: GUESS (confidence: medium) (sets the vertex shader of an index, the 3D version when a world matrix is set, unless it is the present one)
// Updates the active slot index at +0xCC and invokes vfunc +0x58 on the object at +0x498.
#include "types/GRendererD3D1xImpl.h"
#include <stdint.h>
#include "d3d11_slots.h"

namespace {
// Struct_141190100_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141190100_self_h {
    unsigned char _pad_0[0x148];
    unsigned char vertexShaders[0x8];  // 148  src: GUESS (medium)
};
}

extern "C" void sub_141190100(GRendererD3D1xImpl* self, int index) {
    int idx = self->worldMatrix ? (index + 6) : index;
    if (self->vertexShaderIndex != idx) {
        self->vertexShaderIndex = idx;
        void* target = self->deviceContext;
        void* item = ((void**)((Struct_141190100_self_h*)self)->vertexShaders)[(intptr_t)idx];
        ((void (*)(void*, void*, uint64_t, uint64_t))(*(ID3D11DeviceContext_vtbl**)target)->VSSetShader)(target, item, 0, 0);
    }
}
