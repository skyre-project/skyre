// name: GRendererD3D1xImpl::DrawIndexedTriList  // src: SCALEFORM_SDK (slot 30 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DrawIndexedTriList)
// sub_14118b320: prepares shader/state and uploads vertex/index buffers for sub-mesh at +0x688
#include "types/GPrimitiveDeviceD3D1x.h"
#include "types/GRendererD3D1xImpl.h"
#include <stdint.h>
#include <string.h>
#include "d3d11_slots.h"

extern "C" __int64 GRendererD3D1x_FillStyle_Apply(unsigned int* self, GRendererD3D1xImpl* renderer);  // 141188040
extern "C" long long GRendererD3D1xImpl_ApplyMatrix(char* renderState, const float* a2);  // 1411884f0
extern "C" long long GPrimitiveBufferD3D1x_DrawIndexedTriList_Split(GPrimitiveDeviceD3D1x* self);  // 14118b790
extern "C" void* GPrimitiveBufferD3D1x_LockVertices(GPrimitiveDeviceD3D1x* self, unsigned int count, unsigned int stride);  // 14118d610
extern "C" long long D3D1xRenderer_LockVertices(GPrimitiveDeviceD3D1x* self, int count, int vertexSize);  // 14118d6b0
extern "C" long long sub_14118ffc0(GRendererD3D1xImpl* renderer);
extern "C" void GRendererD3D1xImpl_SetVertexShader(GRendererD3D1xImpl* self, unsigned int index);  // 141190100
extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindIndices(GPrimitiveDeviceD3D1x* self);  // 1411901d0
extern "C" long long GPrimitiveBufferD3D1x_UnlockAndBindVertices(GPrimitiveDeviceD3D1x* self);  // 141190210

extern "C" void sub_14118b320(GRendererD3D1xImpl* self /* src: GUESS (medium) */, unsigned int clipLeft /* src: GUESS (low) */, unsigned int clipTop /* src: GUESS (low) */, unsigned int clipRight /* src: GUESS (low) */, unsigned int clipBottom /* src: GUESS (low) */, int instanceCount /* src: GUESS (low) */) {
    if (!self->isInitialized || !self->vertexData || !self->unk6A8 || !self->indexFormat)
        return;

    if (self->fillMode == 3) {
        unsigned int mode = self->unk6B0;
        if (mode == 3) {
            if (self->inputLayoutIndex != 3) {
                self->inputLayoutIndex = 3;
                void* dev = self->deviceContext;
                ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)dev)->IASetInputLayout)(dev, self->unk100);
            }
            GRendererD3D1xImpl_SetVertexShader(self, 3);
        } else if (mode == 4) {
            if (self->inputLayoutIndex != 4) {
                self->inputLayoutIndex = 4;
                void* dev = self->deviceContext;
                ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)dev)->IASetInputLayout)(dev, self->unk108);
            }
            GRendererD3D1xImpl_SetVertexShader(self, self->unk7DC == 3 ? 5u : 4u);
        }
    } else {
        if (self->inputLayoutIndex != 1) {
            self->inputLayoutIndex = 1;
            void* dev = self->deviceContext;
            ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)dev)->IASetInputLayout)(dev, self->basicInputLayout);
        }
        GRendererD3D1xImpl_SetVertexShader(self, 1);
    }

    GRendererD3D1x_FillStyle_Apply(&self->fillMode, self);
    GRendererD3D1xImpl_ApplyMatrix((char*)self, (const float*)&self->currentMatrix);
    sub_14118ffc0(self);

    GPrimitiveDeviceD3D1x* sub = (GPrimitiveDeviceD3D1x*)&self->primitiveDevice;
    unsigned int tmp[4];
    tmp[0] = clipLeft;
    tmp[1] = clipTop;
    tmp[2] = clipRight;
    tmp[3] = clipBottom;

    if (sub->unk10)
        return;

    unsigned int vCount = sub->vertexCount;
    memcpy(&sub->baseVertex, tmp, 16);
    sub->triangleCount = instanceCount;

    unsigned int status = 3;
    if (vCount < 0x20) {
        unsigned int stride = sub->vertexSize;
        sub->trianglesPerBatch = sub->vertexBufferSize / (stride * 3);
    } else {
        if (!sub->hasUploadedVertices) {
            unsigned int stride = sub->vertexSize;
            unsigned int maxVb = sub->vertexBufferSize;
            if (stride * vCount > maxVb) {
                sub->trianglesPerBatch = maxVb / (stride * 3);
                goto finish;
            }
            void* dst = (void*)D3D1xRenderer_LockVertices(sub, vCount, stride);
            if (!dst) {
                sub->drawMode = 0;
                return;
            }
            memcpy(dst, sub->vertices, vCount * sub->vertexSize);
            GPrimitiveBufferD3D1x_UnlockAndBindVertices(sub);
            sub->hasUploadedVertices = 1;
        }
        if (!sub->hasUploadedIndices) {
            status = 2;
            unsigned int idxStride = (sub->indexFormat == 0x39) ? 2u : 4u;
            unsigned int iCount = sub->indexCount;
            unsigned int maxIb = sub->indexBufferSize;
            if (iCount * idxStride > maxIb) {
                sub->trianglesPerBatch = maxIb / (idxStride * 3);
                goto finish;
            }
            void* dst = GPrimitiveBufferD3D1x_LockVertices(sub, iCount, idxStride);
            if (!dst) {
                sub->drawMode = 0;
                return;
            }
            memcpy(dst, sub->indices, sub->indexCount * idxStride);
            GPrimitiveBufferD3D1x_UnlockAndBindIndices(sub);
            sub->hasUploadedIndices = 1;
        }
        status = 1;
    }

finish:
    self->unk710 = status;
    GPrimitiveBufferD3D1x_DrawIndexedTriList_Split(sub);
    self->unk668 += instanceCount;
    *(unsigned int*)&self->drawCount += 1;
}
