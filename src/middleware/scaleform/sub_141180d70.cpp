// name: GFxDrawTextManager::BeginDisplay  // src: EXE ('Nested GFxDrawTextManager::BeginDisplay() call detected\n')
// GFxDrawTextManager::BeginDisplay-style dispatch: scales a 6-float matrix, forwards to renderer vfuncs, logs on nested/missing renderer.
#include "types/Struct_14117f8a0.h"
#include "types/GViewport.h"
#include "types/GFxDrawTextManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141180d70_unk98: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141180d70_unk98 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141180d70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180d70_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141180d70_unk00) == 0x18, "Struct_141180d70_unk00 layout");
}

namespace {
// Struct_141180d70_pImpl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180d70_pImpl {
    unsigned char _pad_0[0x30];
    unsigned char displayContext[0x68];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* renderConfig;                        // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_141180d70_pImpl) == 0xA0, "Struct_141180d70_pImpl layout");
}

namespace {
struct Struct_141180d70_renderTarget;
}
namespace {
// Struct_141180d70_renderState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141180d70_renderState {
    unsigned char _pad_0[0x98];
    Struct_141180d70_renderTarget* renderConfig;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_141180d70_renderState) == 0xA0, "Struct_141180d70_renderState layout");
}

namespace {
// Struct_141180d70_renderTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141180d70_renderTarget {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141180d70_renderTarget) == 0x20, "Struct_141180d70_renderTarget layout");
}
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxLogBase_GFxLog_LogWarning(void* p, const char* msg);  // 140d816c0
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxDisplayContext_Init(void* obj, void* ptr, void*, void*, float f, float* arr);  // 140df07d0
extern "C" float DAT_1417ed69c;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be8c;
extern "C" char DAT_141a9ccc8[];
extern "C" char DAT_141a9cd10[];

extern "C" __int64 sub_141180d70(GFxDrawTextManager* self /* src: GUESS (medium) */, GViewport* displayInfo /* src: GUESS (low) */) {
    Struct_14117f8a0* impl = (Struct_14117f8a0*)self->pImpl;  // src: GUESS (low)
    if (impl->displayFlags & 1) {
        char* iface = (char*)((Struct_141180d70_unk00*)impl->stateBag)->stateBag;  // src: GUESS (low)
        __int64 result = (*(__int64 (**)(void*, int))(*(char**)iface + 0x18))(iface, 4);  // src: GUESS (low)
        char* created = (char*)result;  // src: GUESS (low)
        if (!result)
            return result;
        GFxLogBase_GFxLog_LogWarning(created + 0x18, str_NestedGFxDrawTextManagerBeginDisplayCall);
        return RefCountImpl_Release(created);
    }
    float matrix[6];  // src: GUESS (low)
    GFxMatrix2D_SetIdentity(matrix);
    char* viewBase = self ? (char*)&self->__vftable_10 : 0;  // src: GUESS (low)
    float scale = displayInfo->Scale * kFloat_0p05;  // src: GUESS (low)
    float scaleXY = scale * displayInfo->AspectRatio;  // src: GUESS (low)
    matrix[0] = matrix[0] * scaleXY;
    matrix[1] = matrix[1] * scaleXY;
    matrix[2] = matrix[2] * scaleXY;
    matrix[3] = matrix[3] * scale;
    matrix[4] = matrix[4] * scale;
    matrix[5] = matrix[5] * scale;
    GFxDisplayContext_Init(((Struct_141180d70_pImpl*)self->pImpl)->displayContext, viewBase, 0, 0, kFloat_1_copy10, matrix);
    Struct_14117f8a0* renderState = (Struct_14117f8a0*)self->pImpl;  // src: GUESS (low)
    Struct_141180d70_renderTarget* renderTarget = ((Struct_141180d70_renderState*)renderState)->renderConfig;  // src: GUESS (low)
    if (renderTarget && renderTarget->renderer) {
        *(char*)&renderState->displayFlags |= 1;
        char* drawer = ((Struct_141180d70_unk98*)(((Struct_141180d70_pImpl*)self->pImpl)->renderConfig))->renderer;  // src: GUESS (low)
        int colorArgb = 0xFFFFFF;  // src: GUESS (medium) -- white, RGB only
        float fx = (float)displayInfo->Width * kFloat_20 / (displayInfo->Scale * displayInfo->AspectRatio);  // src: GUESS (low)
        float fy = (float)displayInfo->Height * kFloat_20 / displayInfo->Scale;  // src: GUESS (low)
        return (*(__int64 (**)(void*, int*, void*, float, float, float, float))(*(char**)drawer + 0x60))(drawer, &colorArgb, displayInfo, 0.0f, fx, 0.0f, fy);
    }
    char* iface = (char*)((Struct_141180d70_unk00*)renderState->stateBag)->stateBag;  // src: GUESS (low)
    __int64 result = (*(__int64 (**)(void*, int))(*(char**)iface + 0x18))(iface, 4);  // src: GUESS (low)
    char* created = (char*)result;  // src: GUESS (low)
    if (result) {
        GFxLogBase_GFxLog_LogWarning(created + 0x18, str_GFxDrawTextManagerRendererIsNotSet);
        return RefCountImpl_Release(created);
    }
    return result;
}
