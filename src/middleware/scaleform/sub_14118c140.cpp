// name: GRenderTargetD3D1x::InitRenderTarget  // src: SCALEFORM_SDK (slot 1 of the vtable 141ab7728, where the header GRenderer.h has GRenderTarget::InitRenderTarget)
// locals: src: GUESS (confidence: medium) (named from their use)
// Swaps refcounted child pointers on `a1` (+0x38/+0x40) after a sequence of vtable calls; returns success.
#include "types/GVClass_141ab7728.h"
#include <intrin.h>
#include <string.h>

namespace {
// Struct_14118c140_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118c140_a3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c140_a3) == 0xC, "Struct_14118c140_a3 layout");
}

namespace {
// Struct_14118c140_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118c140_a4 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c140_a4) == 0xC, "Struct_14118c140_a4 layout");
}

namespace {
// Struct_14118c140_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118c140_v10 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14118c140_v10) == 0x10, "Struct_14118c140_v10 layout");
}

namespace {
// Struct_14118c140_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118c140_v8 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14118c140_v8) == 0x10, "Struct_14118c140_v8 layout");
}

namespace {
// Struct_14118c140_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14118c140_v9 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14118c140_v9) == 0x10, "Struct_14118c140_v9 layout");
}

namespace {
// Struct_14118c140_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118c140_unk48 {
    unsigned char _pad_0[0x490];
    char* device;  // 490  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c140_unk48) == 0x498, "Struct_14118c140_unk48 layout");
}

namespace {
// Struct_14118c140_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118c140_a2 {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x2C];
    int width;                          // 38  src: GUESS (medium)
    int height;                          // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x30];
    void* texture;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c140_a2) == 0x78, "Struct_14118c140_a2 layout");
}

namespace {
// Struct_14118c140_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118c140_v11 {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    int format;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x24];
    void* texture;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118c140_v11) == 0x78, "Struct_14118c140_v11 layout");
}

extern "C" void GRenderTargetD3D1x_ReleaseTargets(void* self);  // 14118ebd0
extern "C" void GTexture_CallHandlers(void* self, int flag);  // 1411a4490

extern "C" char sub_14118c140(GVClass_141ab7728* self /* src: GUESS (medium) */, Struct_14118c140_a2* object /* src: GUESS (low) */, Struct_14118c140_a3* primaryTarget /* src: GUESS (low) */, Struct_14118c140_a4* fallbackTarget /* src: GUESS (low) */) {
    GRenderTargetD3D1x_ReleaseTargets(self);
    if (object)
        _InterlockedExchangeAdd((volatile long*)&object->refCount, 1);
    Struct_14118c140_v8* unk38 = (Struct_14118c140_v8*)self->renderTexture;
    if (unk38 && _InterlockedExchangeAdd((volatile long*)&unk38->refCount, -1) == 1)
        (*(void (**)(void*, int))(unk38->vtbl))(unk38, 1);
    self->renderTexture = object;
    self->unk60 = object->width;
    self->unk64 = object->height;
    {
        char* obj = ((Struct_14118c140_unk48*)self->renderer)->device;
        if ((*(int (**)(void*, void*, int, void*))(*(char**)obj + 0x48))(
                obj, object->texture, 0, &self->renderTargetView) < 0)
            return 0;
    }
    if (primaryTarget) {
        _InterlockedExchangeAdd((volatile long*)&primaryTarget->refCount, 1);
        Struct_14118c140_v9* unk40 = (Struct_14118c140_v9*)self->depthStencilTexture;
        if (unk40 && _InterlockedExchangeAdd((volatile long*)&unk40->refCount, -1) == 1)
            (*(void (**)(void*, int))(unk40->vtbl))(unk40, 1);
        self->depthStencilTexture = primaryTarget;
    } else if (fallbackTarget) {
        _InterlockedExchangeAdd((volatile long*)&fallbackTarget->refCount, 1);
        Struct_14118c140_v10* unk40 = (Struct_14118c140_v10*)self->depthStencilTexture;
        if (unk40 && _InterlockedExchangeAdd((volatile long*)&unk40->refCount, -1) == 1)
            (*(void (**)(void*, int))(unk40->vtbl))(unk40, 1);
        self->depthStencilTexture = fallbackTarget;
    }
    Struct_14118c140_v11* targetTexture = (Struct_14118c140_v11*)self->depthStencilTexture;
    if (targetTexture) {
        long long destination[3];
        memset(destination, 0, 0x18);
        *(int*)&destination[0] = targetTexture->format;
        *((int*)&destination[0] + 1) = 3;
        char* obj = ((Struct_14118c140_unk48*)self->renderer)->device;
        if ((*(int (**)(void*, void*, long long*, void*))(*(char**)obj + 0x50))(
                obj, targetTexture->texture, destination, &self->depthStencilView) < 0)
            return 0;
    }
    GTexture_CallHandlers(self, 0);
    return 1;
}
