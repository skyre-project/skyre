// name: GRendererD3D1xImpl::DrawLineStrip  // src: SCALEFORM_SDK (slot 31 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DrawLineStrip)
// sub_14118b5d0: guarded per-frame update; refreshes two subsystems, copies a stride block via memcpy, drives vtable calls, bumps counters.
#include "types/GRendererD3D1xImpl.h"
#include "d3d11_slots.h"

namespace {
// Struct_14118b5d0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118b5d0_self_h {
    unsigned char _pad_0[0x148];
    unsigned char vertexShaders[0x8];  // 148  src: GUESS (medium)
};
}

extern "C" void GRendererD3D1x_FillStyle_Apply(void*, GRendererD3D1xImpl*);  // 141188040
extern "C" void GRendererD3D1xImpl_ApplyMatrix(void*, void*);  // 1411884f0
extern "C" void* D3D1xRenderer_LockVertices(void*, unsigned int, unsigned int);  // 14118d6b0
extern "C" void* crt_memcpy(void*, const void*, unsigned __int64);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14118b5d0(GRendererD3D1xImpl* self /* src: GUESS (medium) */, int startVertex /* src: GUESS (medium) */, int lastIndex /* src: GUESS (medium) */) {
    unsigned one = 1;
    if (self->isInitialized && self->vertexData) {
        if (self->inputLayoutIndex != one) {
            self->inputLayoutIndex = one;
            ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)self->deviceContext)->IASetInputLayout)(self->deviceContext, self->basicInputLayout);
        }
        unsigned unk618 = self->worldMatrix ? 7u : one;
        if ((unsigned int)self->vertexShaderIndex != unk618) {
            void* unk498 = self->deviceContext;
            self->vertexShaderIndex = unk618;
            ((void (*)(void*, void*, int, int))(*(ID3D11DeviceContext_vtbl**)unk498)->VSSetShader)(unk498, ((void**)((Struct_14118b5d0_self_h*)self)->vertexShaders)[(unsigned long long)unk618], 0, 0);
        }
        GRendererD3D1x_FillStyle_Apply(&self->unk858, self);
        GRendererD3D1xImpl_ApplyMatrix(self, &self->currentMatrix);
        ((void (*)(void*, void*, int, int, void*, int, int))(*(ID3D11DeviceContext_vtbl**)self->deviceContext)->UpdateSubresource)(self->deviceContext, self->vertexConstantBuffer, 0, 0, &self->vertexConstants, 0, 0);
        unsigned count = lastIndex + 1;
        void* p = D3D1xRenderer_LockVertices(&self->primitiveDevice, count, self->vertexSize);
        if (p) {
            crt_memcpy(p,
                       (const char*)self->vertexData + (unsigned)(startVertex * (int)self->vertexSize),
                       count * self->vertexSize);
            (*(void (**)(void*, void*, int))(*(char**)self->primitiveContext + 0x78))(self->primitiveContext, self->vertexBuffer, 0);
            (*(void (**)(void*, int, int, void*, void*, void*))(*(char**)self->primitiveContext + 0x90))(
                self->primitiveContext, 0, 1, &self->vertexBuffer, &self->vertexBufferStride, &self->vertexBufferOffset);
            ((void (*)(void*, int))(*(ID3D11DeviceContext_vtbl**)self->deviceContext)->IASetPrimitiveTopology)(self->deviceContext, 3);
            ((void (*)(void*, unsigned, unsigned))(*(ID3D11DeviceContext_vtbl**)self->deviceContext)->Draw)(self->deviceContext, count, self->startVertex);
            self->unk66C += lastIndex;
            ++self->drawCount;
        }
    }
}
