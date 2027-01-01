// name: GRendererD3D1xImpl::PushRenderTarget  // src: SCALEFORM_SDK (slot 8 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::PushRenderTarget)
// sub_14118e0a0: pushes current render target / viewport state and configures new render target on D3D11 context
#include "types/Struct_14118daa0.h"
#include "types/GRendererD3D1xImpl.h"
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
    unsigned char blendStates[0x8];  // 3D8  src: GUESS (medium)
};
}

namespace {
// Struct_14118e0a0_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118e0a0_a0_el {
    unsigned char savedState[0xF0];  // 00  src: GUESS (medium)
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
    unsigned char stateStack[0x8];          // 748  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14118e0a0_a1) == 0x750, "Struct_14118e0a0_a1 layout");
}

namespace {
// Struct_14118e0a0_unk740: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118e0a0_unk740 {
    unsigned char _pad_0[0x58];
    void* depthStencilView;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118e0a0_unk740) == 0x60, "Struct_14118e0a0_unk740 layout");
}

namespace {
// Struct_14118e0a0_v31: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118e0a0_v31 {
    unsigned char _pad_0[0x38];
    unsigned int width;                 // 38  src: GUESS (medium)
    unsigned int height;                 // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118e0a0_v31) == 0x40, "Struct_14118e0a0_v31 layout");
}

namespace {
// Struct_14118e0a0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118e0a0_v5 {
    void* states;                        // 00  src: GUESS (medium)
    void* stateCount;                        // 08  src: GUESS (medium)
    void* capacity;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118e0a0_v5) == 0x18, "Struct_14118e0a0_v5 layout");
}

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" char* sub_141187220(char* a, char* b);
extern "C" void GArrayDataBase_GRendererD3D1x_RTState_Reserve(void** slotArray, void* heapOwner, unsigned long long newCount);  // 14118f550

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
extern "C" void sub_14118e0a0(GRendererD3D1xImpl* renderer /* src: GUESS (low) */, float* viewRect /* src: GUESS (low) */, void* renderTarget /* src: GUESS (low) */) {
    SavedState saved;
    float* matrixBase = &renderer->viewportScaleX;
    __m128 matrixRow = _mm_loadu_ps(matrixBase);
    Struct_14118e0a0_v5* stackView = (Struct_14118e0a0_v5*)&renderer->unk748;
    saved.f00 = (uint64_t)renderer->renderTarget;
    float oldOffsetY = renderer->viewportOffsetY;
    saved.fA0 = (uint64_t)renderer->worldMatrix;
    saved.fA8 = renderer->bufferWidth;
    saved.fAC = renderer->unk4EC;
    saved.fB0 = renderer->viewportLeft;
    saved.fB4 = renderer->viewportTop;
    saved.fB8 = renderer->viewportWidth;
    saved.fBC = renderer->viewportHeight;
    saved.fD8 = renderer->viewportFlags;
    saved.fC0 = renderer->unk500;
    uint32_t flagsA = renderer->unk504;
    _mm_storeu_ps(&saved.f08[0], matrixRow);
    saved.fC4 = flagsA;
    uint32_t flagsB = renderer->scissorWidth;
    saved.f08[4] = matrixBase[4];
    __m128 matrixA = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk558);
    saved.fC8 = flagsB;
    uint32_t flagsC = renderer->unk50C;
    saved.f08[5] = oldOffsetY;
    __m128 matrixB = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk568);
    saved.fCC = flagsC;
    uint32_t flagsD = renderer->unkC4;
    _mm_storeu_ps(&saved.f20[0], matrixA);
    __m128 matrixC = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk578);
    saved.fDC = flagsD;
    uint64_t savedDepth = (uint64_t)renderer->currentStencilState;
    _mm_storeu_ps(&saved.f20[4], matrixB);
    __m128 matrixD = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk588);
    saved.fE0 = savedDepth;
    uint32_t v17_lo = renderer->stencilReference;
    _mm_storeu_ps(&saved.f20[8], matrixC);
    __m128 matrixE = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk598);
    saved.fE8 = v17_lo;
    uint64_t stateCount = (uint64_t)stackView->stateCount;
    _mm_storeu_ps(&saved.f20[12], matrixD);
    __m128 matrixF = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk5A8);
    _mm_storeu_ps(&saved.f20[16], matrixE);
    uint64_t nextCount = stateCount + 1;
    _mm_storeu_ps(&saved.f20[20], matrixF);
    __m128 v22_xmm = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk5B8);
    __m128 matrixG = _mm_loadu_ps((const float*)((Struct_14118e0a0_a1*)renderer)->unk5C8);
    _mm_storeu_ps(&saved.f20[24], v22_xmm);
    float f510 = renderer->unk510;
    _mm_storeu_ps(&saved.f20[28], matrixG);
    float f514 = renderer->unk514;
    uint64_t capacity = (uint64_t)stackView->capacity;
    saved.fD0 = f510;
    saved.fD4 = f514;

    if (nextCount < stateCount) {
        if (nextCount < (capacity >> 1)) {
            GArrayDataBase_GRendererD3D1x_RTState_Reserve((void**)stackView, stackView, nextCount);
        }
    } else {
        if (nextCount >= capacity) {
            GArrayDataBase_GRendererD3D1x_RTState_Reserve((void**)stackView, stackView, nextCount + (nextCount >> 2));
        }
    }

    char* base = (char*)stackView->states - 0xF0;
    stackView->stateCount = (void*)nextCount;
    sub_141187220((char*)&((Struct_14118e0a0_a0_el*)base)[nextCount], (char*)&saved);

    renderer->renderTarget = renderTarget;
    float dx = viewRect[2] - viewRect[0];
    float scaleX = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(1.0f), _mm_set_ss(dx)));
    float dy = viewRect[3] - viewRect[1];
    float scaleY = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(1.0f), _mm_set_ss(dy)));

    GFxMatrix2D_SetIdentity((unsigned long long*)matrixBase);

    float sx = 2.0f / scaleX;
    float sy = -2.0f / scaleY;
    matrixBase[0] = sx;
    renderer->viewportScaleY = sy;
    renderer->unk4D8 = -1.0f - (sx * viewRect[0]);
    renderer->viewportOffsetY = 1.0f - (sy * viewRect[1]);

    char transformMat[64];
    char matrix[64];
    NiMatrix4_SetIdentity(transformMat);
    NiMatrix4_SetIdentity(matrix);

    ((void (*)(char*, float*, char*, char*, float, bool))renderer->vtbl->vf18)(
        (char*)renderer, viewRect, transformMat, matrix, 55.0f, true);
    ((void (*)(char*, char*))renderer->vtbl->vf16)((char*)renderer, transformMat);
    ((void (*)(char*, char*))renderer->vtbl->vf15)((char*)renderer, matrix);
    ((void (*)(char*, uint64_t))renderer->vtbl->vf17)((char*)renderer, 0);

    Struct_14118daa0* targetState = (Struct_14118daa0*)renderer->renderTarget;
    int blendIndex = 0;
    struct {
        uint64_t lo;
        float f0;
        float f1;
    } scaleVector;
    scaleVector.f1 = 1.0f;
    scaleVector.f0 = 1.0f;
    scaleVector.lo = 0;

    Struct_14118e0a0_v31* viewData = (Struct_14118e0a0_v31*)targetState->unk38;
    if (viewData) {
        struct {
            uint32_t a;
            uint32_t b;
            uint64_t z;
        } t0, t1;
        t0.a = viewData->width;
        t0.b = viewData->height;
        t1.a = targetState->unk60;
        t0.z = 0;
        t1.b = targetState->unk64;
        t1.z = 0;
        _mm_storeu_si128((__m128i*)&renderer->bufferWidth, _mm_loadu_si128((const __m128i*)&t0));
        _mm_storeu_si128((__m128i*)&renderer->viewportWidth, _mm_loadu_si128((const __m128i*)&t1));
        _mm_storeu_si128((__m128i*)&renderer->scissorWidth, _mm_loadu_si128((const __m128i*)&scaleVector));
    } else {
#pragma pack(push, 1)
        struct {
            uint32_t a;
            uint64_t b;
            uint32_t c;
        } packedRect;
#pragma pack(pop)
        __m128i x0 = _mm_load_si128(&DAT_141ab7940);
        __m128i x1 = _mm_loadu_si128((const __m128i*)&scaleVector);
        packedRect.a = 0x40;
        _mm_storeu_si128((__m128i*)&renderer->bufferWidth, x0);
        packedRect.b = 0x40;
        packedRect.c = 0;
        _mm_storeu_si128((__m128i*)&renderer->viewportWidth, _mm_loadu_si128((const __m128i*)&packedRect));
        _mm_storeu_si128((__m128i*)&renderer->scissorWidth, x1);
    }

    char* deviceCtx = (char*)renderer->deviceContext;
    renderer->viewportFlags = 3;
    renderer->unkC4 = 2;
    __m128 nullViews[2];
    nullViews[0] = _mm_setzero_ps();
    nullViews[1] = _mm_setzero_ps();
    ((void (*)(char*, uint32_t, uint32_t, __m128*))(*(ID3D11DeviceContext_vtbl**)deviceCtx)->PSSetShaderResources)(deviceCtx, 0, 4, nullViews);

    Struct_14118daa0* rt = (Struct_14118daa0*)renderer->renderTarget;
    char* ctx1 = (char*)renderer->deviceContext;
    ((void (*)(char*, uint32_t, char*, void*))(*(ID3D11DeviceContext_vtbl**)ctx1)->OMSetRenderTargets)(ctx1, 1, (char*)&rt->renderTargetView, rt->unk58);

    char* ctx2 = (char*)renderer->deviceContext;
    ((void (*)(char*, void*, void*))(*(ID3D11DeviceContext_vtbl**)ctx2)->OMSetDepthStencilState)(ctx2, renderer->noMaskStencilState, nullptr);

    float viewportVals[6];
    char* ctx3 = (char*)renderer->deviceContext;
    viewportVals[0] = renderer->viewportLeft;
    viewportVals[1] = renderer->viewportTop;
    viewportVals[5] = 1.0f;
    viewportVals[2] = renderer->viewportWidth;
    viewportVals[3] = renderer->viewportHeight;
    viewportVals[4] = 0.0f;
    ((void (*)(char*, uint32_t, float*))(*(ID3D11DeviceContext_vtbl**)ctx3)->RSSetViewports)(ctx3, 1, viewportVals);

    char* ctx4 = (char*)renderer->deviceContext;
    Struct_14118daa0* rt2 = (Struct_14118daa0*)renderer->renderTarget;
    __m128 clearZero = _mm_setzero_ps();
    ((void (*)(char*, void*, __m128*))(*(ID3D11DeviceContext_vtbl**)ctx4)->ClearRenderTargetView)(ctx4, rt2->renderTargetView, &clearZero);

    void* depthView = ((Struct_14118e0a0_unk740*)renderer->renderTarget)->depthStencilView;
    if (depthView) {
        char* ctx5 = (char*)renderer->deviceContext;
        ((void (*)(char*, void*, uint32_t, float, uint8_t))(*(ID3D11DeviceContext_vtbl**)ctx5)->ClearDepthStencilView)(ctx5, depthView, 3, 1.0f, 0);
    }

    uint32_t mode = renderer->blendMode;
    if (renderer->device != nullptr && renderer->isSubmittingMask == 0) {
        char* ctx6 = (char*)renderer->deviceContext;
        __m128 blendFactor = kVec4_1;
        if (mode < 0xF) {
            blendIndex = mode;
        }
        int idx = kBlendModeToBlendStateIndex[blendIndex];
        void* blendState = ((void**)((Struct_14118e0a0_a1_h*)renderer)->blendStates)[idx];
        ((void (*)(char*, void*, __m128*, uint32_t))(*(ID3D11DeviceContext_vtbl**)ctx6)->OMSetBlendState)(ctx6, blendState, &blendFactor, 0xFFFFFFFF);
    }
}
