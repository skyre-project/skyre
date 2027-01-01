// name: GRendererD3D1xImpl::DrawColorMatrixRect  // src: SCALEFORM_SDK (slot 45 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DrawColorMatrixRect)
// sub_14118ae70: D3D11 quad draw and shader/blend state setup
#include "types/GRendererD3D1xImpl.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_14118ae70_cbData: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14118ae70_cbData {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x10];          // 20
    unsigned char unk30[0x8];           // 30
};
}

namespace {
// Struct_14118ae70_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118ae70_dst_2 {
    float topLeft;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118ae70_dst_2) == 0x4, "Struct_14118ae70_dst_2 layout");
}

namespace {
// Struct_14118ae70_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118ae70_dst {
    unsigned char _pad_0[0x10];
    float topRight;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    float bottomLeft;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    float bottomRight;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118ae70_dst) == 0x34, "Struct_14118ae70_dst layout");
}

namespace {
// Struct_14118ae70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118ae70_a1 {
    unsigned char _pad_0[0x1C0];
    unsigned char vertexConstants[0x218];        // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char blendStates[0x40];         // 3D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char altBlendStates[0x104];        // 418  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char userMatrix[0x4];          // 51C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14118ae70_a1) == 0x520, "Struct_14118ae70_a1 layout");
}

namespace {
// Struct_14118ae70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118ae70_a2 {
    unsigned char _pad_0[0x38];
    unsigned int width;                 // 38  src: GUESS (medium)
    unsigned int height;                 // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118ae70_a2) == 0x40, "Struct_14118ae70_a2 layout");
}

extern "C" long long GRendererD3D1xImpl_ApplyMatrix(char* renderState, const float* a2);  // 1411884f0

extern "C" __m128 DAT_141829440;
extern "C" int DAT_141aafc58[];
extern "C" int* DAT_1420d35e8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14118ae70(GRendererD3D1xImpl* renderer /* src: GUESS (medium) */, Struct_14118ae70_a2* textureInfo /* src: GUESS (medium) */, const float* uvRect /* src: GUESS (medium) */, const float* destRect /* src: GUESS (medium) */, const __m128* cbSource /* src: GUESS (medium) */) {
    int prevMode = renderer->inputLayoutIndex;
    *(uint64_t*)&renderer->vertexShaderIndex = 0;
    if (prevMode != 5) {
        renderer->inputLayoutIndex = 5;
        void* ctx = renderer->deviceContext;
        ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->IASetInputLayout)(ctx, renderer->unk110);
    }

    {
        void* ctx = renderer->deviceContext;
        ((void (*)(void*, void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->VSSetShader)(ctx, renderer->unk1B0, nullptr, 0);
    }

    int stateIdx = renderer->blendMode;
    void* ps = (stateIdx == 6 || stateIdx == 3)
                   ? renderer->unk3A8
                   : renderer->unk3A0;
    {
        void* ctx = renderer->deviceContext;
        ((void (*)(void*, void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->PSSetShader)(ctx, ps, nullptr, 0);
    }

    float w = textureInfo->width;
    float h = textureInfo->height;
    float u0 = uvRect[0] / w;
    float topV = uvRect[1] / h;
    float u1 = uvRect[2] / w;
    float bottomV = uvRect[3] / h;

    GRendererD3D1xImpl_ApplyMatrix((char*)renderer, (const float*)&renderer->currentMatrix);

    {
        void* ctx = renderer->deviceContext;
        ((void (*)(void*, void*, unsigned int, void*, void*, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->UpdateSubresource)(ctx, renderer->vertexConstantBuffer, 0, nullptr, &renderer->vertexConstants, 0, 0);
    }

    unsigned int blendIdx = renderer->blendMode;
    __m128 mapDataOrFactor;
    if (renderer->device != nullptr && renderer->isSubmittingMask == 0) {
        void* ctx = renderer->deviceContext;
        mapDataOrFactor = kVec4_1;
        unsigned int idx = (blendIdx < 0xF) ? blendIdx : 0;
        void* blendState = ((void**)(((Struct_14118ae70_a1*)renderer)->altBlendStates))[kBlendModeToBlendStateIndex[idx]];
        ((void (*)(void*, void*, __m128*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->OMSetBlendState)(ctx, blendState, &mapDataOrFactor, 0xFFFFFFFF);
    }

    __m128 cbData[5];
    int* offsets = DAT_1420d35e8;
    int64_t off1 = offsets[1];
    _mm_storeu_ps((float*)(&((unsigned int*)cbData)[off1]), _mm_loadu_ps((const float*)&cbSource[0]));
    _mm_storeu_ps((float*)&((Struct_14118ae70_cbData*)(&((unsigned int*)cbData)[off1]))->unk10[0], _mm_loadu_ps((const float*)&cbSource[1]));
    _mm_storeu_ps((float*)&((Struct_14118ae70_cbData*)(&((unsigned int*)cbData)[off1]))->unk20[0], _mm_loadu_ps((const float*)&cbSource[2]));
    _mm_storeu_ps((float*)&((Struct_14118ae70_cbData*)(&((unsigned int*)cbData)[off1]))->unk30[0], _mm_loadu_ps((const float*)&cbSource[3]));
    int64_t off0 = offsets[0];
    _mm_storeu_ps((float*)(&((unsigned int*)cbData)[off0]), _mm_loadu_ps((const float*)&cbSource[4]));

    {
        void* ctx = renderer->deviceContext;
        ((void (*)(void*, void*, unsigned int, void*, void*, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->UpdateSubresource)(ctx, renderer->pixelConstantBuffer, 0, nullptr, cbData, 0, 0);
    }

    (*(void(__fastcall**)(void*, unsigned int, int, int, bool))(*(char**)textureInfo + 0x80))(
        textureInfo,
        0,
        1,
        1,
        false);

    float y0 = destRect[1];
    float x0 = destRect[0];
    float x1 = destRect[2];
    float y1 = destRect[3];

    __declspec(align(16)) float verts[16];
    verts[1] = y0;
    verts[5] = y0;
    verts[2] = u0;
    verts[3] = topV;
    verts[6] = u1;
    verts[7] = topV;
    verts[10] = u0;
    verts[11] = bottomV;
    verts[14] = u1;
    verts[15] = bottomV;
    verts[9] = y1;
    verts[13] = y1;
    verts[0] = x0;
    verts[4] = x1;
    verts[8] = x0;
    verts[12] = x1;

    if (renderer->unk698 == 0) {
        unsigned int vbSize = renderer->unk6D8;
        if (vbSize >= 0x40) {
            void* vb = renderer->vertexBuffer;
            if (vb != nullptr) {
                unsigned int curOff = renderer->unk6E4;
                renderer->unk6E8 = 0;
                unsigned int checkEnd = curOff + 0x50;
                unsigned int nextOff = (checkEnd < vbSize) ? (curOff + 0x40) : 0x40;
                renderer->unk6E4 = nextOff;
                unsigned int mapType = (checkEnd < vbSize) ? 5u : 4u;
                if (checkEnd >= vbSize)
                    curOff = 0;

                void* devCtx = renderer->primitiveContext;
                int hr = (*(int(__fastcall**)(void*, void*, unsigned int, unsigned int, unsigned int, __m128*))(*(char**)devCtx + 0x70))(
                    devCtx,
                    vb,
                    0,
                    mapType,
                    0,
                    &mapDataOrFactor);
                if (hr >= 0) {
                    renderer->vertexBufferStride = 0x10;
                    renderer->vertexBufferOffset = curOff;
                    Struct_14118ae70_dst* dst = (Struct_14118ae70_dst*)(*(char**)&mapDataOrFactor + curOff);
                    if (dst != nullptr) {
                        _mm_storeu_ps(&((Struct_14118ae70_dst_2*)dst)->topLeft, _mm_load_ps(&verts[0]));
                        _mm_storeu_ps(&dst->topRight, _mm_load_ps(&verts[4]));
                        _mm_storeu_ps(&dst->bottomLeft, _mm_load_ps(&verts[8]));
                        _mm_storeu_ps(&dst->bottomRight, _mm_load_ps(&verts[12]));

                        void* dc1 = renderer->primitiveContext;
                        (*(void(__fastcall**)(void*, void*, unsigned int))(*(char**)dc1 + 0x78))(
                            dc1,
                            renderer->vertexBuffer,
                            0);

                        void* dc2 = renderer->primitiveContext;
                        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void*, void*, void*))(*(char**)dc2 + 0x90))(
                            dc2,
                            0,
                            1,
                            &renderer->vertexBuffer,
                            &renderer->vertexBufferStride,
                            &renderer->vertexBufferOffset);

                        void* ctx1 = renderer->deviceContext;
                        ((void (*)(void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx1)->IASetPrimitiveTopology)(ctx1, 5);

                        void* ctx2 = renderer->deviceContext;
                        ((void (*)(void*, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx2)->Draw)(ctx2, 4, renderer->startVertex);
                    }
                }
            }
        }
    }

    unsigned int endBlendIdx = renderer->blendMode;
    if (renderer->device != nullptr && renderer->isSubmittingMask == 0) {
        void* ctx = renderer->deviceContext;
        mapDataOrFactor = kVec4_1;
        unsigned int idx = (endBlendIdx < 0xF) ? endBlendIdx : 0;
        void* blendState = ((void**)(((Struct_14118ae70_a1*)renderer)->blendStates))[kBlendModeToBlendStateIndex[idx]];
        ((void (*)(void*, void*, __m128*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->OMSetBlendState)(ctx, blendState, &mapDataOrFactor, 0xFFFFFFFF);
    }

    ++renderer->unk678;
}
