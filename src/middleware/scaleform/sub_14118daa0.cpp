// name: GRendererD3D1xImpl::PopRenderTarget  // src: SCALEFORM_SDK (slot 9 of the vtable 141ab7768, where the header GRenderer.h has GRenderer::PopRenderTarget)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14118daa0: pops a 0xF0-byte render state entry from the stack at +0x748 and restores device context state
#include "types/Struct_14118daa0.h"
#include "types/GRendererD3D1xImpl.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_14118daa0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14118daa0_self_h {
    unsigned char _pad_0[0x3D8];
    unsigned char blendStates[0x8];  // 3D8  src: GUESS (medium)
};
}

namespace {
// Struct_14118daa0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118daa0_v5 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118daa0_v5) == 0xC, "Struct_14118daa0_v5 layout");
}

namespace {
// Struct_14118daa0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118daa0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0xE8];
};
static_assert(sizeof(Struct_14118daa0_unk00_el) == 0xF0, "Struct_14118daa0_unk00_el layout");
}

namespace {
// Struct_14118daa0_v11: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14118daa0_v11 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0xC8];
};
static_assert(sizeof(Struct_14118daa0_v11) == 0xF0, "Struct_14118daa0_v11 layout");
}

namespace {
// Struct_14118daa0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118daa0_arr {
    Struct_14118daa0_unk00_el* states;   // 00  src: GUESS (medium)
    unsigned long long size;           // 08  src: GUESS (low)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118daa0_arr) == 0x18, "Struct_14118daa0_arr layout");
}

// 16 bytes kept at a 4/8-aligned offset by retail: __m128 & co would force 16-byte alignment and shift the
// fields after them, so these hold the bytes and convert with unaligned loads / stores
struct M128U {
    float v[4];
    M128U() = default;
    __forceinline M128U(__m128 x) { _mm_storeu_ps(v, x); }
    __forceinline operator __m128() const { return _mm_loadu_ps(v); }
    __forceinline M128U& operator=(__m128 x) {
        _mm_storeu_ps(v, x);
        return *this;
    }
};
struct M128IU {
    float v[4];
    M128IU() = default;
    __forceinline M128IU(__m128i x) { _mm_storeu_si128((__m128i*)v, x); }
    __forceinline operator __m128i() const { return _mm_loadu_si128((const __m128i*)v); }
    __forceinline M128IU& operator=(__m128i x) {
        _mm_storeu_si128((__m128i*)v, x);
        return *this;
    }
};
struct M128DU {
    float v[4];
    M128DU() = default;
    __forceinline M128DU(__m128d x) { _mm_storeu_pd((double*)v, x); }
    __forceinline operator __m128d() const { return _mm_loadu_pd((const double*)v); }
    __forceinline M128DU& operator=(__m128d x) {
        _mm_storeu_pd((double*)v, x);
        return *this;
    }
};

extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" char* sub_141187220(char* a, char* b);
extern "C" void GArrayDataBase_GRendererD3D1x_RTState_Reserve(void** slotArray, void* heapOwner, unsigned long long newCount);  // 14118f550

extern "C" __m128 DAT_141829440;
extern "C" int DAT_141aafc58[];

namespace {
struct RenderStateEntry {
    uint64_t f00;
    M128IU f08;
    int32_t f18;
    float f1c;
    char f20[64];
    char f60[64];
    uint64_t fa0;
    M128IU fa8;
    M128IU fb8;
    M128IU fc8;
    int32_t fd8;
    int32_t fdc;
    uint64_t fe0;
    uint32_t fe8;
    uint32_t fec;
};
static_assert(sizeof(RenderStateEntry) == 0xf0, "RenderStateEntry layout");
static_assert(offsetof(RenderStateEntry, f18) == 0x18, "RenderStateEntry layout");
static_assert(offsetof(RenderStateEntry, f20) == 0x20, "RenderStateEntry layout");
static_assert(offsetof(RenderStateEntry, f60) == 0x60, "RenderStateEntry layout");
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14118daa0(GRendererD3D1xImpl* self /* src: GUESS (medium) */) {
    Struct_14118daa0* unk740 = (Struct_14118daa0*)self->renderTarget;
    int stencilValue = 0;
    uint64_t remaining = 0xFFFFFFFFFFFFFFFFULL;
    if (unk740->unk68) {
        Struct_14118daa0_v5* unk40 = (Struct_14118daa0_v5*)unk740->unk40;
        if (unk40 && _InterlockedExchangeAdd((volatile long*)&unk40->refCount, -1) == 1) {
            if (unk40) {
                (**(void (***)(void*, uint32_t))unk40)(unk40, 1);
            }
        }
        unk740->unk40 = 0;
    }

    Struct_14118daa0_arr* arr = (Struct_14118daa0_arr*)&self->unk748;
    RenderStateEntry entry;
    sub_141187220((char*)&entry, (char*)arr->states + 0xF0ULL * arr->size - 0xF0);

    uint64_t unk08 = arr->size;
    uint64_t unk10 = arr->capacity;
    uint64_t newSize = unk08 - 1;
    uint64_t reserveCount;
    if (newSize < unk08) {
        if (newSize >= (unk10 >> 1))
            goto LABEL_12;
        reserveCount = newSize;
    } else {
        if (newSize < unk10)
            goto LABEL_12;
        reserveCount = newSize + (newSize >> 2);
    }
    GArrayDataBase_GRendererD3D1x_RTState_Reserve((void**)arr, arr, reserveCount);

LABEL_12:
    arr->size = newSize;
    if (newSize > unk08) {
        char* unk00 = (char*)(arr->states)[unk08].unk00;
        Struct_14118daa0_v11* cursor = (Struct_14118daa0_v11*)(unk00 + 0xB4);
        do {
            GFxMatrix2D_SetIdentity((unsigned long long*)((char*)cursor - 0xAC));
            NiMatrix4_SetIdentity((char*)cursor - 0x94);
            NiMatrix4_SetIdentity((char*)cursor - 0x54);
            *(uint64_t*)((char*)cursor - 0xC) = 0;
            unk00 += 0xF0;
            *(uint64_t*)((char*)cursor - 4) = 0;
            cursor->unk08 = 1;
            cursor->unk04 = 1;
            *(uint64_t*)cursor->unk14 = 0;
            *(uint64_t*)cursor->unk0C = 0;
            cursor->unk20 = 0x3F800000ULL;
            cursor->unk1C = 0x3F800000U;
            *(uint64_t*)(unk00 - 0xF0) = 0;
            *(uint64_t*)((char*)cursor - 0x14) = 0;
            ++cursor;
            --remaining;
        } while (remaining != 0);
    }

    __m128i entryPos = entry.f08;
    *(uint64_t*)&self->renderTarget = entry.f00;
    float unk4E4 = entry.f1c;
    int32_t unk518 = entry.fd8;
    _mm_storeu_si128((__m128i*)&self->viewportScaleX, entryPos);
    *(int32_t*)&self->viewportScaleY = entry.f18;
    __m128i viewportStart = entry.fa8;
    self->viewportOffsetY = unk4E4;
    __m128i viewportMiddle = entry.fb8;
    _mm_storeu_si128((__m128i*)&self->bufferWidth, viewportStart);
    __m128i viewportEnd = entry.fc8;
    _mm_storeu_si128((__m128i*)&self->viewportWidth, viewportMiddle);
    _mm_storeu_si128((__m128i*)&self->scissorWidth, viewportEnd);
    self->viewportFlags = unk518;
    self->unkC4 = entry.fdc;
    *(uint64_t*)&self->currentStencilState = entry.fe0;
    self->stencilReference = entry.fe8;

    ((void (*)(char*, char*))self->vtbl->vf16)((char*)self, entry.f20);
    ((void (*)(char*, char*))self->vtbl->vf15)((char*)self, entry.f60);
    ((void (*)(char*, uint64_t))self->vtbl->vf17)((char*)self, entry.fa0);

    char* unk498 = (char*)self->deviceContext;
    __m128i emptyViews[2];
    _mm_storeu_si128(&emptyViews[0], _mm_setzero_si128());
    _mm_storeu_si128(&emptyViews[1], _mm_setzero_si128());
    ((void (*)(char*, uint32_t, uint32_t, __m128i*))(*(ID3D11DeviceContext_vtbl**)unk498)->PSSetShaderResources)(unk498, 0, 4, emptyViews);

    Struct_14118daa0* r9_ptr = (Struct_14118daa0*)self->renderTarget;
    char* ctx1 = (char*)self->deviceContext;
    ((void (*)(char*, uint32_t, char*, uint64_t))(*(ID3D11DeviceContext_vtbl**)ctx1)->OMSetRenderTargets)(ctx1, 1, (char*)&r9_ptr->renderTargetView, (uint64_t)r9_ptr->unk58);

    char* ctx2 = (char*)self->deviceContext;
    ((void (*)(char*, uint64_t, uint32_t))(*(ID3D11DeviceContext_vtbl**)ctx2)->OMSetDepthStencilState)(ctx2, (uint64_t)self->currentStencilState, self->stencilReference);

    char* deviceContext = (char*)self->deviceContext;
    float viewport[6];
    viewport[0] = self->viewportLeft;
    viewport[1] = self->viewportTop;
    viewport[2] = self->viewportWidth;
    viewport[3] = self->viewportHeight;
    viewport[4] = 0.0f;
    viewport[5] = 1.0f;
    ((void (*)(char*, uint32_t, float*))(*(ID3D11DeviceContext_vtbl**)deviceContext)->RSSetViewports)(deviceContext, 1, viewport);

    uint32_t idx = self->blendMode;
    if (self->device != nullptr && self->isSubmittingMask == 0) {
        char* reloadedContext = (char*)self->deviceContext;
        __m128 stereoConstants = kVec4_1;
        if (idx < 0xF)
            stencilValue = idx;
        ((void (*)(char*, uint64_t, __m128*, uint32_t))(*(ID3D11DeviceContext_vtbl**)reloadedContext)->OMSetBlendState)(reloadedContext, ((uint64_t*)((Struct_14118daa0_self_h*)self)->blendStates)[kBlendModeToBlendStateIndex[stencilValue]], &stereoConstants, 0xFFFFFFFFU);
    }
}
