// name: GRendererD3D1xImpl::DrawLineStrip  // src: SCALEFORM_SDK (slot 31 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DrawLineStrip)
// sub_14118b5d0: guarded per-frame update; refreshes two subsystems, copies a stride block via memcpy, drives vtable calls, bumps counters.
#include "types/GVClass_141ab7768.h"
#include "d3d11_slots.h"

namespace {
// Struct_14118b5d0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118b5d0_self_h {
    unsigned char _pad_0[0x148];
    unsigned char unk148[0x8];  // 148
};
}

extern "C" void GRendererD3D1x_FillStyle_Apply(void*, GVClass_141ab7768*);  // 141188040
extern "C" void GRendererD3D1xImpl_ApplyMatrix(void*, void*);  // 1411884f0
extern "C" void* D3D1xRenderer_LockVertices(void*, unsigned int, unsigned int);  // 14118d6b0
extern "C" void* crt_memcpy(void*, const void*, unsigned __int64);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14118b5d0(GVClass_141ab7768* self /* src: GUESS (medium) */, int startVertex /* src: GUESS (medium) */, int lastIndex /* src: GUESS (medium) */) {
    unsigned one = 1;
    if (self->unkC0 && self->unk6A0) {
        if (self->unkC8 != one) {
            self->unkC8 = one;
            ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)self->unk498)->IASetInputLayout)(self->unk498, self->unkF0);
        }
        unsigned unk618 = self->unk618 ? 7u : one;
        if ((unsigned int)self->unkCC != unk618) {
            void* unk498 = self->unk498;
            self->unkCC = unk618;
            ((void (*)(void*, void*, int, int))(*(ID3D11DeviceContext_vtbl**)unk498)->VSSetShader)(unk498, ((void**)((Struct_14118b5d0_self_h*)self)->unk148)[(unsigned long long)unk618], 0, 0);
        }
        GRendererD3D1x_FillStyle_Apply(&self->unk858, self);
        GRendererD3D1xImpl_ApplyMatrix(self, &self->unk51C);
        ((void (*)(void*, void*, int, int, void*, int, int))(*(ID3D11DeviceContext_vtbl**)self->unk498)->UpdateSubresource)(self->unk498, self->unk1B8, 0, 0, &self->unk1C0, 0, 0);
        unsigned count = lastIndex + 1;
        void* p = D3D1xRenderer_LockVertices(&self->unk688, count, self->unk6B4);
        if (p) {
            crt_memcpy(p,
                       (const char*)self->unk6A0 + (unsigned)(startVertex * (int)self->unk6B4),
                       count * self->unk6B4);
            (*(void (**)(void*, void*, int))(*(char**)self->unk690 + 0x78))(self->unk690, self->unk6C8, 0);
            (*(void (**)(void*, int, int, void*, void*, void*))(*(char**)self->unk690 + 0x90))(
                self->unk690, 0, 1, &self->unk6C8, &self->unk6F8, &self->unk6EC);
            ((void (*)(void*, int))(*(ID3D11DeviceContext_vtbl**)self->unk498)->IASetPrimitiveTopology)(self->unk498, 3);
            ((void (*)(void*, unsigned, unsigned))(*(ID3D11DeviceContext_vtbl**)self->unk498)->Draw)(self->unk498, count, self->unk6F0);
            self->unk66C += lastIndex;
            ++self->unk670;
        }
    }
}
