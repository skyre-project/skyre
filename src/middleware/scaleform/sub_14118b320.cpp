// name: GRendererD3D1xImpl::DrawIndexedTriList  // src: SCALEFORM_SDK (slot 30 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DrawIndexedTriList)
// sub_14118b320: prepares shader/state and uploads vertex/index buffers for sub-mesh at +0x688
#include "types/Struct_14118b320.h"
#include "types/GVClass_141ab7768.h"
#include <stdint.h>
#include <string.h>
#include "d3d11_slots.h"

extern "C" __int64 GRendererD3D1x_FillStyle_Apply(unsigned int* self, GVClass_141ab7768* renderer);  // 141188040
extern "C" long long GRendererD3D1xImpl_ApplyMatrix(char* renderState, const float* a2);  // 1411884f0
extern "C" long long GPrimitiveBufferD3D1x_DrawIndexedTriList_Split(Struct_14118b320* self);  // 14118b790
extern "C" void* GPrimitiveBufferD3D1x_LockVertices(Struct_14118b320* self, unsigned int count, unsigned int stride);  // 14118d610
extern "C" long long D3D1xRenderer_LockVertices(Struct_14118b320* self, int count, int vertexSize);  // 14118d6b0
extern "C" long long sub_14118ffc0(GVClass_141ab7768* renderer);
extern "C" void GRendererD3D1xImpl_SetVertexShader(GVClass_141ab7768* self, unsigned int index);  // 141190100
extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindIndices(Struct_14118b320* self);  // 1411901d0
extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindVertices(Struct_14118b320* self);  // 141190210

extern "C" void sub_14118b320(GVClass_141ab7768* self /* src: GUESS (medium) */, unsigned int clipLeft /* src: GUESS (low) */, unsigned int clipTop /* src: GUESS (low) */, unsigned int clipRight /* src: GUESS (low) */, unsigned int clipBottom /* src: GUESS (low) */, int instanceCount /* src: GUESS (low) */) {
    if (!self->unkC0 || !self->unk6A0 || !self->unk6A8 || !self->unk6B8)
        return;

    if (self->unk7D8 == 3) {
        unsigned int mode = self->unk6B0;
        if (mode == 3) {
            if (self->unkC8 != 3) {
                self->unkC8 = 3;
                void* dev = self->unk498;
                ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)dev)->IASetInputLayout)(dev, self->unk100);
            }
            GRendererD3D1xImpl_SetVertexShader(self, 3);
        } else if (mode == 4) {
            if (self->unkC8 != 4) {
                self->unkC8 = 4;
                void* dev = self->unk498;
                ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)dev)->IASetInputLayout)(dev, self->unk108);
            }
            GRendererD3D1xImpl_SetVertexShader(self, self->unk7DC == 3 ? 5u : 4u);
        }
    } else {
        if (self->unkC8 != 1) {
            self->unkC8 = 1;
            void* dev = self->unk498;
            ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)dev)->IASetInputLayout)(dev, self->unkF0);
        }
        GRendererD3D1xImpl_SetVertexShader(self, 1);
    }

    GRendererD3D1x_FillStyle_Apply(&self->unk7D8, self);
    GRendererD3D1xImpl_ApplyMatrix((char*)self, (const float*)&self->unk51C);
    sub_14118ffc0(self);

    Struct_14118b320* sub = (Struct_14118b320*)&self->unk688;
    unsigned int tmp[4];
    tmp[0] = clipLeft;
    tmp[1] = clipTop;
    tmp[2] = clipRight;
    tmp[3] = clipBottom;

    if (sub->unk10)
        return;

    unsigned int vCount = sub->unk34;
    memcpy(&sub->unk74, tmp, 16);
    sub->unk84 = instanceCount;

    unsigned int status = 3;
    if (vCount < 0x20) {
        unsigned int stride = sub->unk2C;
        sub->unk8C = sub->unk50 / (stride * 3);
    } else {
        if (!sub->unk60) {
            unsigned int stride = sub->unk2C;
            unsigned int maxVb = sub->unk50;
            if (stride * vCount > maxVb) {
                sub->unk8C = maxVb / (stride * 3);
                goto finish;
            }
            void* dst = (void*)D3D1xRenderer_LockVertices(sub, vCount, stride);
            if (!dst) {
                sub->unk88 = 0;
                return;
            }
            memcpy(dst, sub->unk18, vCount * sub->unk2C);
            GPrimitiveBufferD3D1x_UnlockAndBindVertices(sub);
            sub->unk60 = 1;
        }
        if (!sub->unk61) {
            status = 2;
            unsigned int idxStride = (sub->unk30 == 0x39) ? 2u : 4u;
            unsigned int iCount = sub->unk38;
            unsigned int maxIb = sub->unk54;
            if (iCount * idxStride > maxIb) {
                sub->unk8C = maxIb / (idxStride * 3);
                goto finish;
            }
            void* dst = GPrimitiveBufferD3D1x_LockVertices(sub, iCount, idxStride);
            if (!dst) {
                sub->unk88 = 0;
                return;
            }
            memcpy(dst, sub->unk20, sub->unk38 * idxStride);
            GPrimitiveBufferD3D1x_UnlockAndBindIndices(sub);
            sub->unk61 = 1;
        }
        status = 1;
    }

finish:
    self->unk710 = status;
    GPrimitiveBufferD3D1x_DrawIndexedTriList_Split(sub);
    self->unk668 += instanceCount;
    *(unsigned int*)&self->unk670 += 1;
}
