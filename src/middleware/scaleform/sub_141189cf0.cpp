// name: GRendererD3D1xImpl::DrawBitmaps  // src: SCALEFORM_SDK (slot 38 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DrawBitmaps)
// sub_141189cf0: expands 36-byte quad descriptors into 6-vertex triangles in a dynamic vertex buffer and issues D3D11 draw calls.
#include "types/GVClass_141ab7618.h"
#include "types/GVClass_141ab7768.h"
#include <stdint.h>

namespace {
// Struct_141189cf0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141189cf0_v6 {
    unsigned char _pad_0[0x78];
    void* unk78;                        // 78
    void* unk80;                        // 80
};
static_assert(sizeof(Struct_141189cf0_v6) == 0x88, "Struct_141189cf0_v6 layout");
}

extern "C" void GRendererD3D1xImpl_ApplyBlendMode(GVClass_141ab7768* self, unsigned int blendMode, bool sourceAlpha);  // 1411882a0
extern "C" long long GRendererD3D1xImpl_ApplyMatrix(char* renderState, const float* a2);  // 1411884f0
extern "C" __int64 GRendererD3D1xImpl_ApplyPShaderCxform(GVClass_141ab7768* renderer, char* cxformValues);  // 1411887a0
extern "C" long long D3D1xRenderer_LockVertices(char* self, int count, int vertexSize);  // 14118d6b0
extern "C" long long GRendererD3D1xImpl_SetPixelShader(GVClass_141ab7768* self, int idx);  // 14118ff70
extern "C" long long sub_14118ffc0(GVClass_141ab7768* renderer);
extern "C" void GRendererD3D1xImpl_SetVertexShader(GVClass_141ab7768* self, unsigned int index);  // 141190100
extern "C" bool GTextureImplNode_CallRecreate_a4740(void* self);  // 1411a4740

namespace {
struct QuadSrc {
    uint32_t c0;
    float x0;
    uint32_t c1;
    float x1;
    float y0;
    float u0;
    float v1;
    float u1;
    uint32_t d;
};

struct VertexDst {
    uint32_t c;
    float x;
    float y;
    float z;
    uint32_t d;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141189cf0(GVClass_141ab7768* self /* src: GUESS (medium) */, const char* glyphText /* src: GUESS (medium) */, __int64 a3, int baseIndex /* src: GUESS (medium) */, int quadCount /* src: GUESS (medium) */, GVClass_141ab7618* texNode /* src: GUESS (medium) */, const float* transform /* src: GUESS (medium) */) {
    (void)a3;
    __int64 baseIdx = baseIndex;
    __int64 count = quadCount;
    if (!self->isInitialized || !glyphText || !texNode)
        return;

    if (texNode->texture == nullptr && !GTextureImplNode_CallRecreate_a4740(texNode))
        return;

    GRendererD3D1xImpl_ApplyPShaderCxform(self, (char*)&self->colorTransform);
    GRendererD3D1xImpl_ApplyBlendMode(self, self->blendMode, false);

    int shaderIdx;
    auto vtbl6 = *reinterpret_cast<char**>(texNode);
    auto getType = *reinterpret_cast<int (**)(void*)>(vtbl6 + 0x78);
    if (getType(texNode) == 2) {
        int mode = self->blendMode;
        if (mode == 3 || mode == 6)
            shaderIdx = 10;
        else
            shaderIdx = 9;
    } else if ((*reinterpret_cast<int (**)(void*)>(*reinterpret_cast<char**>(texNode) + 0x78))(texNode) == 1) {
        int mode = self->blendMode;
        if (mode == 3 || mode == 6)
            shaderIdx = 8;
        else
            shaderIdx = 7;
    } else if (texNode->format == 0x41) {
        shaderIdx = 4;
    } else {
        int mode = self->blendMode;
        if (mode == 3)
            shaderIdx = 6;
        else {
            shaderIdx = 5;
            if (mode == 6)
                shaderIdx = 6;
        }
    }

    GRendererD3D1xImpl_SetPixelShader(self, shaderIdx);

    Struct_141189cf0_v6* vtable = (Struct_141189cf0_v6*)*reinterpret_cast<char**>(texNode);
    int t = (((int (*)(void*))vtable->unk78))(texNode);
    (((void (*)(void*, unsigned int, unsigned int, unsigned int, bool))vtable->unk80))(
        texNode, 0, 1, 1, t == 0);

    if ((int)self->inputLayoutIndex != 2) {
        void* ctx = self->deviceContext;
        self->inputLayoutIndex = 2;
        (*reinterpret_cast<void (**)(void*, void*)>(*reinterpret_cast<char**>(ctx) + 0x88))(
            ctx, self->unkF8);
    }

    GRendererD3D1xImpl_SetVertexShader(self, 2);
    GRendererD3D1xImpl_ApplyMatrix((char*)self, transform);
    sub_14118ffc0(self);

    int done = 0;
    if (count > 0) {
        __int64 cur = 0;
        while (true) {
            int batchVerts = 0x480;
            if (6 * (static_cast<int>(count) - done) < 0x480)
                batchVerts = 6 * (static_cast<int>(count) - done);

            char* locked = reinterpret_cast<char*>(D3D1xRenderer_LockVertices((char*)&self->primitiveDevice, batchVerts, 0x14));
            if (!locked)
                return;

            unsigned int vertsWritten = 0;
            __int64 vCount = 0;
            if (batchVerts > 0) {
                const QuadSrc* src = reinterpret_cast<const QuadSrc*>(glyphText) + (baseIdx + cur);
                VertexDst* dst = reinterpret_cast<VertexDst*>(locked);
                do {
                    if (cur >= count)
                        break;

                    float u0 = src->u0;
                    ++done;
                    float y0 = src->y0;
                    ++cur;
                    float x0 = src->x0;
                    vertsWritten += 6;
                    uint32_t d0 = src->d;
                    vCount += 6;
                    uint32_t c0 = src->c0;
                    dst[0].x = x0;
                    dst[0].y = y0;
                    dst[0].z = u0;
                    dst[0].c = c0;
                    dst[0].d = d0;

                    float u0_b = src->u0;
                    float v1_b = src->v1;
                    float x0_b = src->x0;
                    uint32_t d1 = src->d;
                    uint32_t c1 = src->c1;
                    dst[1].x = x0_b;
                    dst[1].y = v1_b;
                    dst[1].z = u0_b;
                    dst[1].c = c1;
                    dst[1].d = d1;

                    float u1_c = src->u1;
                    float y0_c = src->y0;
                    float x1_c = src->x1;
                    uint32_t d2 = src->d;
                    uint32_t c0_c = src->c0;
                    dst[2].x = x1_c;
                    dst[2].y = y0_c;
                    dst[2].z = u1_c;
                    dst[2].c = c0_c;
                    dst[2].d = d2;

                    float u1_d = src->u1;
                    float y0_d = src->y0;
                    float x1_d = src->x1;
                    uint32_t d3 = src->d;
                    uint32_t c0_d = src->c0;
                    dst[3].x = x1_d;
                    dst[3].y = y0_d;
                    dst[3].z = u1_d;
                    dst[3].c = c0_d;
                    dst[3].d = d3;

                    float u0_e = src->u0;
                    float v1_e = src->v1;
                    float x0_e = src->x0;
                    uint32_t d4 = src->d;
                    uint32_t c1_e = src->c1;
                    dst[4].x = x0_e;
                    dst[4].y = v1_e;
                    dst[4].z = u0_e;
                    dst[4].c = c1_e;
                    dst[4].d = d4;

                    float u1_f = src->u1;
                    float v1_f = src->v1;
                    float x1_f = src->x1;
                    uint32_t d5 = src->d;
                    uint32_t c1_f = src->c1;
                    ++src;
                    dst[5].x = x1_f;
                    dst[5].y = v1_f;
                    dst[5].z = u1_f;
                    dst[5].c = c1_f;
                    dst[5].d = d5;
                    dst += 6;
                } while (vCount < batchVerts);
            }

            void* devCtx = self->primitiveContext;
            (*reinterpret_cast<void (**)(void*, void*, unsigned int)>(*reinterpret_cast<char**>(devCtx) + 0x78))(
                devCtx, self->vertexBuffer, 0);

            devCtx = self->primitiveContext;
            (*reinterpret_cast<void (**)(void*, unsigned int, unsigned int, void*, void*, void*)>(
                *reinterpret_cast<char**>(devCtx) + 0x90))(
                devCtx, 0, 1, &self->vertexBuffer, &self->vertexBufferStride, &self->vertexBufferOffset);

            if (vertsWritten) {
                void* ctx = self->deviceContext;
                (*reinterpret_cast<void (**)(void*, unsigned int)>(*reinterpret_cast<char**>(ctx) + 0xC0))(ctx, 4);

                ctx = self->deviceContext;
                (*reinterpret_cast<void (**)(void*, unsigned int, unsigned int)>(*reinterpret_cast<char**>(ctx) + 0x68))(
                    ctx, vertsWritten, self->startVertex);

                ++self->drawCount;
            }

            if (cur >= count)
                break;
        }
    }

    self->unk668 += 2 * static_cast<int>(count);
}
