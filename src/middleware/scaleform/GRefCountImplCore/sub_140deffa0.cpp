// name: GFxDisplayContext_SetScale9Parent  // src: GUESS (confidence: low) (keeps a counted object and copies colour values and flags for the clip's display, then calls sub_140df00a0)
// sub_140deffa0: refcounted-ref swap at +0x60, copies float state into +0x40..+0x5c, then tail-calls sub_140df00a0.
#include "types/GFxDisplayContext.h"
#include <intrin.h>

namespace {
// Struct_140deffa0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deffa0_a4 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deffa0_a4) == 0xC, "Struct_140deffa0_a4 layout");
}

namespace {
// Struct_140deffa0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deffa0_v {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140deffa0_v) == 0x10, "Struct_140deffa0_v layout");
}

extern "C" double GMatrix2D_GetXScale(char* p);  // 140d03910
extern "C" double GMatrix2D_GetYScale(char* p);  // 140d03940
extern "C" long long GFxDisplayContext_EndFilters(GFxDisplayContext*, char*, long long, long long, bool, int, int, char*, char*);  // 140df00a0

extern "C" long long sub_140deffa0(GFxDisplayContext* object /* src: GUESS (low) */, long long mask /* src: GUESS (medium) */, long long blendArg /* src: GUESS (low) */, Struct_140deffa0_a4* filterHandle /* src: GUESS (low) */, float* transform /* src: GUESS (medium) */, int widthArg /* src: GUESS (low) */, int heightArg /* src: GUESS (low) */, char* parentMatrix /* src: GUESS (medium) */, char* imageAdjust /* src: GUESS (medium) */) {
    *(void**)&object->pRealParentCxform = (void*)object->pParentCxform;
    if (filterHandle)
        _InterlockedExchangeAdd((volatile long*)&filterHandle->refCount, 1);
    Struct_140deffa0_v* v = (Struct_140deffa0_v*)object->pFilterRTT;
    if (v && _InterlockedExchangeAdd((volatile long*)&v->refCount, -1) == 1)
        (*(void (**)(void*, int))(v->vtbl))(v, 1);
    object->pFilterRTT = filterHandle;
    float x3 = transform[3];
    float x2 = transform[2];
    float x1 = transform[1];
    int x0 = *(int*)transform;
    object->mcRect_Left = x0;
    object->mcRect_Top = x1;
    object->mcRect_Right = x2;
    object->mcRect_Bottom = x3;
    object->mcWidth = widthArg;
    object->mcHeight = heightArg;
    object->scrXScale = GMatrix2D_GetXScale((char*)&object->ViewportMatrix_M_);
    object->scrYScale = GMatrix2D_GetYScale((char*)&object->ViewportMatrix_M_);
    return GFxDisplayContext_EndFilters(object, (char*)&object->IsInPrePass, mask, blendArg, true, widthArg, heightArg, parentMatrix, imageAdjust);
}
