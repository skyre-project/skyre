// name: GRendererD3D1xImpl::DrawColorMatrixRect  // src: SCALEFORM_SDK (slot 45 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::DrawColorMatrixRect)
// sub_14118ae70: D3D11 quad draw and shader/blend state setup
#include "types/GVClass_141ab7768.h"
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
    float unk00;  // 00
};
static_assert(sizeof(Struct_14118ae70_dst_2) == 0x4, "Struct_14118ae70_dst_2 layout");
}

namespace {
// Struct_14118ae70_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118ae70_dst {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_14118ae70_dst) == 0x34, "Struct_14118ae70_dst layout");
}

namespace {
// Struct_14118ae70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118ae70_a1 {
    unsigned char _pad_0[0x1C0];
    unsigned char unk1C0[0x218];        // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk3D8[0x40];         // 3D8  src: SHAPE (embedded object: address only)
    unsigned char unk418[0x104];        // 418  src: SHAPE (embedded object: address only)
    unsigned char unk51C[0x4];          // 51C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14118ae70_a1) == 0x520, "Struct_14118ae70_a1 layout");
}

namespace {
// Struct_14118ae70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118ae70_a2 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_14118ae70_a2) == 0x40, "Struct_14118ae70_a2 layout");
}

extern "C" long long GRendererD3D1xImpl_ApplyMatrix(char* a1, const float* a2);  // 1411884f0

extern "C" __m128 DAT_141829440;
extern "C" int DAT_141aafc58[];
extern "C" int* DAT_1420d35e8;

extern "C" void sub_14118ae70(GVClass_141ab7768* a1, Struct_14118ae70_a2* a2, const float* a3, const float* a4, const __m128* a5) {
    int prevMode = a1->unkC8;
    *(uint64_t*)&a1->unkCC = 0;
    if (prevMode != 5) {
        a1->unkC8 = 5;
        void* ctx = a1->unk498;
        ((void (*)(void*, void*))(*(ID3D11DeviceContext_vtbl**)ctx)->IASetInputLayout)(ctx, a1->unk110);
    }

    {
        void* ctx = a1->unk498;
        ((void (*)(void*, void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->VSSetShader)(ctx, a1->unk1B0, nullptr, 0);
    }

    int stateIdx = a1->unk720;
    void* ps = (stateIdx == 6 || stateIdx == 3)
                   ? a1->unk3A8
                   : a1->unk3A0;
    {
        void* ctx = a1->unk498;
        ((void (*)(void*, void*, void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->PSSetShader)(ctx, ps, nullptr, 0);
    }

    float w = a2->unk38;
    float h = a2->unk3C;
    float u0 = a3[0] / w;
    float v0 = a3[1] / h;
    float u1 = a3[2] / w;
    float v1 = a3[3] / h;

    GRendererD3D1xImpl_ApplyMatrix((char*)a1, (const float*)&a1->unk51C);

    {
        void* ctx = a1->unk498;
        ((void (*)(void*, void*, unsigned int, void*, void*, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->UpdateSubresource)(ctx, a1->unk1B8, 0, nullptr, &a1->unk1C0, 0, 0);
    }

    unsigned int blendIdx = a1->unk720;
    __m128 mapDataOrFactor;
    if (a1->unk490 != nullptr && a1->unk4A0 == 0) {
        void* ctx = a1->unk498;
        mapDataOrFactor = kVec4_1;
        unsigned int idx = (blendIdx < 0xF) ? blendIdx : 0;
        void* blendState = ((void**)(((Struct_14118ae70_a1*)a1)->unk418))[kBlendModeToBlendStateIndex[idx]];
        ((void (*)(void*, void*, __m128*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->OMSetBlendState)(ctx, blendState, &mapDataOrFactor, 0xFFFFFFFF);
    }

    __m128 cbData[5];
    int* offsets = DAT_1420d35e8;
    int64_t off1 = offsets[1];
    _mm_storeu_ps((float*)(&((unsigned int*)cbData)[off1]), _mm_loadu_ps((const float*)&a5[0]));
    _mm_storeu_ps((float*)&((Struct_14118ae70_cbData*)(&((unsigned int*)cbData)[off1]))->unk10[0], _mm_loadu_ps((const float*)&a5[1]));
    _mm_storeu_ps((float*)&((Struct_14118ae70_cbData*)(&((unsigned int*)cbData)[off1]))->unk20[0], _mm_loadu_ps((const float*)&a5[2]));
    _mm_storeu_ps((float*)&((Struct_14118ae70_cbData*)(&((unsigned int*)cbData)[off1]))->unk30[0], _mm_loadu_ps((const float*)&a5[3]));
    int64_t off0 = offsets[0];
    _mm_storeu_ps((float*)(&((unsigned int*)cbData)[off0]), _mm_loadu_ps((const float*)&a5[4]));

    {
        void* ctx = a1->unk498;
        ((void (*)(void*, void*, unsigned int, void*, void*, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->UpdateSubresource)(ctx, a1->unk3B0, 0, nullptr, cbData, 0, 0);
    }

    (*(void(__fastcall**)(void*, unsigned int, int, int, bool))(*(char**)a2 + 0x80))(
        a2,
        0,
        1,
        1,
        false);

    float y0 = a4[1];
    float x0 = a4[0];
    float x1 = a4[2];
    float y1 = a4[3];

    __declspec(align(16)) float verts[16];
    verts[1] = y0;
    verts[5] = y0;
    verts[2] = u0;
    verts[3] = v0;
    verts[6] = u1;
    verts[7] = v0;
    verts[10] = u0;
    verts[11] = v1;
    verts[14] = u1;
    verts[15] = v1;
    verts[9] = y1;
    verts[13] = y1;
    verts[0] = x0;
    verts[4] = x1;
    verts[8] = x0;
    verts[12] = x1;

    if (a1->unk698 == 0) {
        unsigned int vbSize = a1->unk6D8;
        if (vbSize >= 0x40) {
            void* vb = a1->unk6C8;
            if (vb != nullptr) {
                unsigned int curOff = a1->unk6E4;
                a1->unk6E8 = 0;
                unsigned int checkEnd = curOff + 0x50;
                unsigned int nextOff = (checkEnd < vbSize) ? (curOff + 0x40) : 0x40;
                a1->unk6E4 = nextOff;
                unsigned int mapType = (checkEnd < vbSize) ? 5u : 4u;
                if (checkEnd >= vbSize)
                    curOff = 0;

                void* devCtx = a1->unk690;
                int hr = (*(int(__fastcall**)(void*, void*, unsigned int, unsigned int, unsigned int, __m128*))(*(char**)devCtx + 0x70))(
                    devCtx,
                    vb,
                    0,
                    mapType,
                    0,
                    &mapDataOrFactor);
                if (hr >= 0) {
                    a1->unk6F8 = 0x10;
                    a1->unk6EC = curOff;
                    Struct_14118ae70_dst* dst = (Struct_14118ae70_dst*)(*(char**)&mapDataOrFactor + curOff);
                    if (dst != nullptr) {
                        _mm_storeu_ps(&((Struct_14118ae70_dst_2*)dst)->unk00, _mm_load_ps(&verts[0]));
                        _mm_storeu_ps(&dst->unk10, _mm_load_ps(&verts[4]));
                        _mm_storeu_ps(&dst->unk20, _mm_load_ps(&verts[8]));
                        _mm_storeu_ps(&dst->unk30, _mm_load_ps(&verts[12]));

                        void* dc1 = a1->unk690;
                        (*(void(__fastcall**)(void*, void*, unsigned int))(*(char**)dc1 + 0x78))(
                            dc1,
                            a1->unk6C8,
                            0);

                        void* dc2 = a1->unk690;
                        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void*, void*, void*))(*(char**)dc2 + 0x90))(
                            dc2,
                            0,
                            1,
                            &a1->unk6C8,
                            &a1->unk6F8,
                            &a1->unk6EC);

                        void* ctx1 = a1->unk498;
                        ((void (*)(void*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx1)->IASetPrimitiveTopology)(ctx1, 5);

                        void* ctx2 = a1->unk498;
                        ((void (*)(void*, unsigned int, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx2)->Draw)(ctx2, 4, a1->unk6F0);
                    }
                }
            }
        }
    }

    unsigned int endBlendIdx = a1->unk720;
    if (a1->unk490 != nullptr && a1->unk4A0 == 0) {
        void* ctx = a1->unk498;
        mapDataOrFactor = kVec4_1;
        unsigned int idx = (endBlendIdx < 0xF) ? endBlendIdx : 0;
        void* blendState = ((void**)(((Struct_14118ae70_a1*)a1)->unk3D8))[kBlendModeToBlendStateIndex[idx]];
        ((void (*)(void*, void*, __m128*, unsigned int))(*(ID3D11DeviceContext_vtbl**)ctx)->OMSetBlendState)(ctx, blendState, &mapDataOrFactor, 0xFFFFFFFF);
    }

    ++a1->unk678;
}
