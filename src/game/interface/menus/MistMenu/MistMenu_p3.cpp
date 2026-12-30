// MistMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MistMenu.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MistMenu.cpp.
#include "types/MistMenu.h"
#include "types/UI3DSceneManager.h"
#include "global_names.h"  // global names
#include "skd_ints.h"
namespace {
// Struct_1409668f0_delegate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409668f0_delegate {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1409668f0_delegate) == 0xE8, "Struct_1409668f0_delegate layout");
}
namespace {
// Struct_1409668f0_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409668f0_out_2 {
    unsigned char _pad_0[0x4];
    float y;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409668f0_out_2) == 0x8, "Struct_1409668f0_out_2 layout");
}
namespace {
// Struct_1409668f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409668f0_out {
    unsigned long long delta;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409668f0_out) == 0x8, "Struct_1409668f0_out layout");
}
namespace {
// Struct_1409668f0_ret: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409668f0_ret {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    char* delegate;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409668f0_ret) == 0x30, "Struct_1409668f0_ret layout");
}
extern "C" void* NiCamera_ScreenSpaceBoundBoundNoClip(void*, void*, void*, void*, float);
extern "C" unsigned long long DAT_14331c658;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" UI3DSceneManager* DAT_143230a00;
extern "C" float DAT_141829404;
namespace {
struct V3 {
    float x;
    float y;
    float z;
};
}
namespace {
// Struct_1409669d0_handleData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409669d0_handleData {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    long long model;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409669d0_handleData) == 0x30, "Struct_1409669d0_handleData layout");
}
namespace {
// Struct_1409669d0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409669d0_node {
    unsigned char _pad_0[0xE4];
    unsigned char worldBound[0x4];  // E4  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_1409669d0_node) == 0xE8, "Struct_1409669d0_node layout");
}
namespace {
// Struct_1409669d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409669d0_a1 {
    unsigned char _pad_0[0xC0];
    long long handleData;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409669d0_a1) == 0xC8, "Struct_1409669d0_a1 layout");
}

// sub_1409668f0  name: MistMenu::GetProbeDelta  // src: GUESS (confidence: low) (writes constant to out, then stores to-from x/y after a probe call with a delegate at +0x28)
// sub_1409668f0: out = constant; if flag ok, call sub_140ef0970 and store (v6 - v8) x/y to out.
long long MistMenu::GetProbeDelta(void* out__p) {
    SKD_FN(1409668f0);
    Struct_1409668f0_out* out /* src: GUESS (high) */ = (Struct_1409668f0_out*)out__p;
    out->delta = NiPoint2_ZERO;
    Struct_1409668f0_ret* ret = (Struct_1409668f0_ret*)*(long long*)&this->loadScreenModelHandle.entry;  // 0xC0 holds a pointer here, not the header's byte array
    V3 from = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};  // src: GUESS (low)
    V3 to = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};  // src: GUESS (low)
    if (ret) {
        unsigned int flagBits = ret->flags & 0x70000000u;  // src: GUESS (medium)
        ret = (Struct_1409668f0_ret*)(flagBits + 0xD0000000u);
        if ((((unsigned int)(long long)ret) & 0xEFFFFFFFu) == 0) {
            ret = (Struct_1409668f0_ret*)*(long long*)&this->loadScreenModelHandle.entry;
            Struct_1409668f0_delegate* delegate = (Struct_1409668f0_delegate*)ret->delegate;  // src: GUESS (low)
            if (delegate) {
                ret = (Struct_1409668f0_ret*)NiCamera_ScreenSpaceBoundBoundNoClip(UI3DSceneManager_pInstance->camera,  // src: GUESS (low)
                                                                                  &delegate->worldBound,
                                                                                  &from,
                                                                                  &to,
                                                                                  kFloat_1em5);
                float dy = to.y - from.y;  // src: GUESS (medium)
                *(float*)out = to.x - from.x;
                ((Struct_1409668f0_out_2*)out)->y = dy;
            }
        }
    }
    return (long long)ret;  // src: GUESS (low)
}

// sub_1409669d0  name: MistMenu::ComputeClampedBoundsRatio  // src: GUESS (confidence: low) (reads self+0xC0 handle and node bounds, clamps to [-1,1], writes span ratios to out)
// locals: src: GUESS (confidence: medium) (named from their use)
long long MistMenu::ComputeClampedBoundsRatio(u64* outRatio /* src: GUESS (high) */) {
    SKD_FN(1409669d0);
    Struct_1409669d0_a1* mistSelf /* src: GUESS (high) */ = (Struct_1409669d0_a1*)this;
    Struct_1409669d0_a1* self = mistSelf;
    float* out = (float*)outRatio;  // src: GUESS (medium) (output pair written at the end)
    Struct_1409669d0_handleData* handleData;  // src: GUESS (low) (object at self+0xC0, fields 0x28/0xC read below)
    float lo[3], hi[3];  // src: GUESS (medium) (lo/hi are the two bounds passed to sub_140ef0970)
    *outRatio = NiPoint2_ZERO;
    lo[0] = NiPoint3_ZERO;
    lo[1] = g_HighProcessData_ctor_float;
    lo[2] = g_HighProcessData_ctor_float_2;
    hi[0] = NiPoint3_ZERO;
    hi[1] = g_HighProcessData_ctor_float;
    hi[2] = g_HighProcessData_ctor_float_2;
    handleData = (Struct_1409669d0_handleData*)self->handleData;
    if (handleData) {
        unsigned int flags = handleData->flags & 0x70000000u;  // src: GUESS (low) (type bits of field 0xC)
        flags += 0xd0000000u;
        if (!(flags & 0xefffffffu)) {
            handleData = (Struct_1409669d0_handleData*)self->handleData;
            Struct_1409669d0_node* node = (Struct_1409669d0_node*)handleData->model;  // src: GUESS (low) (pointer at handleData+0x28)
            if (node) {
                float clampRange = kFloat_1em5;  // src: GUESS (low) (float constant passed through)
                // NiCamera::ScreenSpaceBoundBoundNoClip clamps lo/hi to screen space
                handleData = (Struct_1409669d0_handleData*)((long long (*)(void*, void*, void*, void*, float))NiCamera_ScreenSpaceBoundBoundNoClip)(UI3DSceneManager_pInstance->camera,  // src: GUESS (low)
                                                                                                                                                    &node->worldBound, lo, hi, clampRange);
                float loX = lo[0];  // src: GUESS (medium) (clamped low X)
                float loY = lo[1];  // src: GUESS (medium) (clamped low Y)
                if (loX <= 1.0f) {
                    if (loY <= 1.0f) {
                        float hiX = hi[0];  // src: GUESS (medium) (clamped high X)
                        if (hiX >= -1.0f) {
                            float hiY = hi[1];  // src: GUESS (medium) (clamped high Y)
                            if (hiY >= -1.0f) {
                                float spanY = hi[1] - lo[1];  // src: GUESS (medium) (bounds span Y)
                                float spanX = hi[0] - lo[0];  // src: GUESS (medium) (bounds span X)
                                if (lo[0] <= -1.0f) loX = -1.0f;
                                if (lo[1] <= -1.0f) loY = -1.0f;
                                if (hi[0] >= 1.0f) hiX = 1.0f;
                                if (hi[1] >= 1.0f) hiY = 1.0f;
                                float clampedX = hiX - loX;  // src: GUESS (medium) (clamped width X)
                                float clampedY = hiY - loY;  // src: GUESS (medium) (clamped height Y)
                                float ratioX;  // src: GUESS (medium) (ratio X)
                                if (spanX <= 0.0f)
                                    ratioX = 0.0f;
                                else
                                    ratioX = clampedX / spanX;
                                out[0] = ratioX;
                                if (spanY <= 0.0f)
                                    out[1] = 0.0f;
                                else
                                    out[1] = clampedY / spanY;
                            }
                        }
                    }
                }
            }
        }
    }
    return (long long)handleData;  // src: GUESS (low)
}
