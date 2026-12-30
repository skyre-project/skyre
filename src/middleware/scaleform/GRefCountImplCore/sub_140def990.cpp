// name: GFxDisplayContext::~GFxDisplayContext  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.891; declared GFxDisplayContext::~GFxDisplayContext(void))
// sub_140def990: release 8 owned sub-objects (7 via sub_140cf3250, refcounted +0x60 via vtbl[0]).
#include "types/GFxDisplayContext.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140def990_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140def990_v {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140def990_v) == 0x10, "Struct_140def990_v layout");
}

namespace {
// Struct_140def990_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140def990_a1 {
    unsigned char _pad_0[0x60];
    void* unk60;                        // 60
    void* unk68;                        // 68
    unsigned char _pad_70[0x18];
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
};
static_assert(sizeof(Struct_140def990_a1) == 0xB8, "Struct_140def990_a1 layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140def990(GFxDisplayContext* self) {
    GFxDisplayContext* displayContext = self;
    long long result;
    Struct_140def990_v* v;

    v = (Struct_140def990_v*)displayContext->pWeakLib;
    if (v) RefCountImpl_Release(v);
    v = (Struct_140def990_v*)displayContext->pMeshCacheManager;
    if (v) RefCountImpl_Release(v);
    v = (Struct_140def990_v*)displayContext->pLog;
    if (v) RefCountImpl_Release(v);
    v = (Struct_140def990_v*)displayContext->pFontCacheManager;
    if (v) RefCountImpl_Release(v);
    v = (Struct_140def990_v*)displayContext->pImageCreator;
    if (v) RefCountImpl_Release(v);
    v = (Struct_140def990_v*)displayContext->pGradientParams;
    if (v) RefCountImpl_Release(v);
    v = (Struct_140def990_v*)displayContext->pRenderConfig;
    if (v) RefCountImpl_Release(v);
    v = (Struct_140def990_v*)(displayContext->pFilterRTT);
    if (v) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v->refCount, -1);
        if ((unsigned int)result == 1)
            return (*(long long (**)(void*, long long))(v->vtbl))(v, 1);
    }
    return result;
}
