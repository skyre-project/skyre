// name: GRendererD3D1xImpl::PushRenderTarget  // src: SCALEFORM_SDK (slot 8 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::PushRenderTarget)
// sub_14118e0a0: pushes current render target / viewport state and configures new render target on D3D11 context
#include "types/Struct_14118daa0.h"
#include "types/GVClass_141ab7768.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_14118e0a0_a1_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118e0a0_a1_h {
    unsigned char _pad_0[0x3D8];
    unsigned char unk3D8[0x8];  // 3D8
};
}

namespace {
// Struct_14118e0a0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118e0a0_a0_el {
    unsigned char unk00[0xF0];  // 00
};
}

namespace {
// Struct_14118e0a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118e0a0_a1 {
    unsigned char _pad_0[0x558];
    unsigned char unk558[0x10];         // 558  src: SHAPE (embedded object: address only)
    unsigned char unk568[0x10];         // 568  src: SHAPE (embedded object: address only)
    unsigned char unk578[0x10];         // 578  src: SHAPE (embedded object: address only)
    unsigned char unk588[0x10];         // 588  src: SHAPE (embedded object: address only)
    unsigned char unk598[0x10];         // 598  src: SHAPE (embedded object: address only)
    unsigned char unk5A8[0x10];         // 5A8  src: SHAPE (embedded object: address only)
    unsigned char unk5B8[0x10];         // 5B8  src: SHAPE (embedded object: address only)
    unsigned char unk5C8[0x180];        // 5C8  src: SHAPE (embedded object: address only)
    unsigned char unk748[0x8];          // 748  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14118e0a0_a1) == 0x750, "Struct_14118e0a0_a1 layout");
}

namespace {
// Struct_14118e0a0_unk740: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118e0a0_unk740 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_14118e0a0_unk740) == 0x60, "Struct_14118e0a0_unk740 layout");
}

namespace {
// Struct_14118e0a0_v31: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118e0a0_v31 {
    unsigned char _pad_0[0x38];
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_14118e0a0_v31) == 0x40, "Struct_14118e0a0_v31 layout");
}

namespace {
// Struct_14118e0a0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118e0a0_v5 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14118e0a0_v5) == 0x18, "Struct_14118e0a0_v5 layout");
}

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" char* sub_141187220(char* a, char* b);
extern "C" void GArrayDataBase_GRendererD3D1x_RTState_Reserve(void** a1, void* a2, unsigned long long a3);  // 14118f550

extern "C" int DAT_141aafc58[];
extern "C" __m128i DAT_141ab7940;
extern "C" __m128 DAT_141829440;

namespace {
struct SavedState {
    uint64_t f00;
    float f08[6];
    float f20[32];
    uint64_t fA0;
    uint32_t fA8;
    uint32_t fAC;
    uint32_t fB0;
    uint32_t fB4;
    uint32_t fB8;
    uint32_t fBC;
    uint32_t fC0;
    uint32_t fC4;
    uint32_t fC8;
    uint32_t fCC;
    float fD0;
    float fD4;
    uint32_t fD8;
    uint32_t fDC;
    uint64_t fE0;
    uint32_t fE8;
    uint32_t padEC;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14118e0a0(GVClass_141ab7768* a1, float* a2, void* a3) {
    SavedState saved;
    float* v3 = &a1->unk4D0;
    __m128 v4 = _mm_loadu_ps(v3);
    Struct_14118e0a0_v5* v5 = (Struct_14118e0a0_v5*)&a1->unk748;
    saved.f00 = (uint64_t)a1->unk740;
    float v6 = a1->unk4E4;
    saved.fA0 = (uint64_t)a1->unk618;
    saved.fA8 = a1->unk4E8;
    saved.fAC = a1->unk4EC;
    saved.fB0 = a1->unk4F0;
    saved.fB4 = a1->unk4F4;
    saved.fB8 = a1->unk4F8;
    saved.fBC = a1->unk4FC;
    saved.fD8 = a1->unk518;
    saved.fC0 = a1->unk500;
    uint32_t v10 = a1->unk504;
    _mm_storeu_ps(&saved.f08[0], v4);
    saved.fC4 = v10;
    uint32_t v11 = a1->unk508;
    saved.f08[4] = v3[4];
    __m128 v12 = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk558);
    saved.fC8 = v11;
    uint32_t v13 = a1->unk50C;
    saved.f08[5] = v6;
    __m128 v14 = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk568);
    saved.fCC = v13;
    uint32_t v15 = a1->unkC4;
    _mm_storeu_ps(&saved.f20[0], v12);
    __m128 v16 = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk578);
    saved.fDC = v15;
    uint64_t v17 = (uint64_t)a1->unk4A8;
    _mm_storeu_ps(&saved.f20[4], v14);
    __m128 v18 = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk588);
    saved.fE0 = v17;
    uint32_t v17_lo = a1->unk4A4;
    _mm_storeu_ps(&saved.f20[8], v16);
    __m128 v19 = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk598);
    saved.fE8 = v17_lo;
    uint64_t v20 = (uint64_t)v5->unk08;
    _mm_storeu_ps(&saved.f20[12], v18);
    __m128 v21 = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk5A8);
    _mm_storeu_ps(&saved.f20[16], v19);
    uint64_t v22 = v20 + 1;
    _mm_storeu_ps(&saved.f20[20], v21);
    __m128 v22_xmm = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk5B8);
    __m128 v23 = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)a1)->unk5C8);
    _mm_storeu_ps(&saved.f20[24], v22_xmm);
    float f510 = a1->unk510;
    _mm_storeu_ps(&saved.f20[28], v23);
    float f514 = a1->unk514;
    uint64_t v24 = (uint64_t)v5->unk10;
    saved.fD0 = f510;
    saved.fD4 = f514;

    if (v22 < v20) {
        if (v22 < (v24 >> 1)) {
            GArrayDataBase_GRendererD3D1x_RTState_Reserve((void**)v5, v5, v22);
        }
    } else {
        if (v22 >= v24) {
            GArrayDataBase_GRendererD3D1x_RTState_Reserve((void**)v5, v5, v22 + (v22 >> 2));
        }
    }

    char* base = (char*)v5->unk00 - 0xF0;
    v5->unk08 = (void*)v22;
    sub_141187220((char*)&((Struct_14118e0a0_a0_el*)base)[v22], (char*)&saved);

    a1->unk740 = a3;
    float dx = a2[2] - a2[0];
    float v27 = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(1.0f), _mm_set_ss(dx)));
    float dy = a2[3] - a2[1];
    float v28 = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(1.0f), _mm_set_ss(dy)));

    GFxMatrix2D_SetIdentity((unsigned long long*)v3);

    float sx = 2.0f / v27;
    float sy = -2.0f / v28;
    v3[0] = sx;
    a1->unk4E0 = sy;
    a1->unk4D8 = -1.0f - (sx * a2[0]);
    a1->unk4E4 = 1.0f - (sy * a2[1]);

    char v74[64];
    char matrix[64];
    NiMatrix4_SetIdentity(v74);
    NiMatrix4_SetIdentity(matrix);

    ((void (*)(char*, float*, char*, char*, float, bool))a1->vtbl->vf18)(
        (char*)a1, a2, v74, matrix, 55.0f, true);
    ((void (*)(char*, char*))a1->vtbl->vf16)((char*)a1, v74);
    ((void (*)(char*, char*))a1->vtbl->vf15)((char*)a1, matrix);
    ((void (*)(char*, uint64_t))a1->vtbl->vf17)((char*)a1, 0);

    Struct_14118daa0* v29 = (Struct_14118daa0*)a1->unk740;
    int v30 = 0;
    struct {
        uint64_t lo;
        float f0;
        float f1;
    } v44;
    v44.f1 = 1.0f;
    v44.f0 = 1.0f;
    v44.lo = 0;

    Struct_14118e0a0_v31* v31 = (Struct_14118e0a0_v31*)v29->unk38;
    if (v31) {
        struct {
            uint32_t a;
            uint32_t b;
            uint64_t z;
        } t0, t1;
        t0.a = v31->unk38;
        t0.b = v31->unk3C;
        t1.a = v29->unk60;
        t0.z = 0;
        t1.b = v29->unk64;
        t1.z = 0;
        _mm_storeu_si128((__m128i*)&a1->unk4E8, _mm_loadu_si128((const __m128i*)&t0));
        _mm_storeu_si128((__m128i*)&a1->unk4F8, _mm_loadu_si128((const __m128i*)&t1));
        _mm_storeu_si128((__m128i*)&a1->unk508, _mm_loadu_si128((const __m128i*)&v44));
    } else {
#pragma pack(push, 1)
        struct {
            uint32_t a;
            uint64_t b;
            uint32_t c;
        } v43;
#pragma pack(pop)
        __m128i x0 = _mm_load_si128(&DAT_141ab7940);
        __m128i x1 = _mm_loadu_si128((const __m128i*)&v44);
        v43.a = 0x40;
        _mm_storeu_si128((__m128i*)&a1->unk4E8, x0);
        v43.b = 0x40;
        v43.c = 0;
        _mm_storeu_si128((__m128i*)&a1->unk4F8, _mm_loadu_si128((const __m128i*)&v43));
        _mm_storeu_si128((__m128i*)&a1->unk508, x1);
    }

    char* v32 = (char*)a1->unk498;
    a1->unk518 = 3;
    a1->unkC4 = 2;
    __m128 v78[2];
    v78[0] = _mm_setzero_ps();
    v78[1] = _mm_setzero_ps();
    ((void (*)(char*, uint32_t, uint32_t, __m128*))(*(ID3D11DeviceContext_vtbl**)v32)->PSSetShaderResources)(v32, 0, 4, v78);

    Struct_14118daa0* rt = (Struct_14118daa0*)a1->unk740;
    char* ctx1 = (char*)a1->unk498;
    ((void (*)(char*, uint32_t, char*, void*))(*(ID3D11DeviceContext_vtbl**)ctx1)->OMSetRenderTargets)(ctx1, 1, (char*)&rt->unk50, rt->unk58);

    char* ctx2 = (char*)a1->unk498;
    ((void (*)(char*, void*, void*))(*(ID3D11DeviceContext_vtbl**)ctx2)->OMSetDepthStencilState)(ctx2, a1->unk468, nullptr);

    float v73[6];
    char* ctx3 = (char*)a1->unk498;
    v73[0] = a1->unk4F0;
    v73[1] = a1->unk4F4;
    v73[5] = 1.0f;
    v73[2] = a1->unk4F8;
    v73[3] = a1->unk4FC;
    v73[4] = 0.0f;
    ((void (*)(char*, uint32_t, float*))(*(ID3D11DeviceContext_vtbl**)ctx3)->RSSetViewports)(ctx3, 1, v73);

    char* ctx4 = (char*)a1->unk498;
    Struct_14118daa0* rt2 = (Struct_14118daa0*)a1->unk740;
    __m128 v76 = _mm_setzero_ps();
    ((void (*)(char*, void*, __m128*))(*(ID3D11DeviceContext_vtbl**)ctx4)->ClearRenderTargetView)(ctx4, rt2->unk50, &v76);

    void* v39 = ((Struct_14118e0a0_unk740*)a1->unk740)->unk58;
    if (v39) {
        char* ctx5 = (char*)a1->unk498;
        ((void (*)(char*, void*, uint32_t, float, uint8_t))(*(ID3D11DeviceContext_vtbl**)ctx5)->ClearDepthStencilView)(ctx5, v39, 3, 1.0f, 0);
    }

    uint32_t mode = a1->unk720;
    if (a1->unk490 != nullptr && a1->unk4A0 == 0) {
        char* ctx6 = (char*)a1->unk498;
        __m128 v77 = kVec4_1;
        if (mode < 0xF) {
            v30 = mode;
        }
        int idx = kBlendModeToBlendStateIndex[v30];
        void* blendState = ((void**)((Struct_14118e0a0_a1_h*)a1)->unk3D8)[idx];
        ((void (*)(char*, void*, __m128*, uint32_t))(*(ID3D11DeviceContext_vtbl**)ctx6)->OMSetBlendState)(ctx6, blendState, &v77, 0xFFFFFFFF);
    }
}
