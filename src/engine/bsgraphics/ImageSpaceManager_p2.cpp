// ImageSpaceManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceManager.cpp.
#include "types/ImageSpaceManager.h"
#include "skd_ints.h"
#include "types/ImageSpaceShaderParam.h"
#include "types/Struct_14043c9d0.h"
#include "types/ImageSpaceEffectParam.h"
#include "types/ImageSpaceEffect.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141b3d490[];
extern "C" void ImageSpaceTexture_SetTextureRenderTarget(void* obj, int v);  // 141554f40
extern "C" long long ReleaseRefCountedSlot_54ed0(void* obj);  // 141554ed0
// 141554ed0
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *p = 0x21; }
    ~TagScope() { *p = old; }
};
}

// sub_1414ee060  name: ImageSpaceManager::RenderEffect  // src: GUESS (confidence: medium) (renders the effect with the given number of the ImageSpaceManager's list from one target into another)
// locals: src: GUESS (confidence: medium) (named from their use)
// Saves the TLS tag and slot flag, runs the per-slot hook on two scratch slots, then restores state.
// Callees: sub_141554f40 = BSTextureRef::Reset, sub_141554ed0 = ReleaseRefCountedSlot.
__int64 ImageSpaceManager::RenderEffect_1414ee060(unsigned index /* src: GUESS (high) */, unsigned value0 /* src: GUESS (low) */, unsigned value1 /* src: GUESS (low) */, ImageSpaceShaderParam* hookArg /* src: GUESS (low) */) {
    SKD_FN(1414ee060);
    TagScope tag((int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768));
    ImageSpaceEffect* slot = (ImageSpaceEffect*)((char**)this->effects.data)[index];  // src: GUESS (medium)
    char savedFlag = *(char*)&slot->usesDynamicResolution;  // src: GUESS (medium)
    struct alignas(16) v14_frame {  // frame_fix: retail frame object firstRef (firstRef,bitMask,firstFlag), class 14, object at +0x8
        unsigned char _pad_0[0x8];
        long long v14;                  // 08
        __m128i si128;                  // 10
        char v16;                       // 20
        unsigned char _pad_21[0x7];
    } v14_ff;
    typedef long long v14_ff_t;
    v14_ff_t& firstRef = v14_ff.v14;
    typedef __m128i si128_ff_t;
    si128_ff_t& bitMask = v14_ff.si128;
    typedef char v16_ff_t;
    v16_ff_t& firstFlag = v14_ff.v16;
    firstRef = 0;
    bitMask = _mm_load_si128((const __m128i*)kMask_F000);
    firstFlag = 0;
    struct alignas(16) v17_frame {  // frame_fix: retail frame object secondRef (secondRef,secondBitMask,secondFlag), class 14, object at +0x8
        unsigned char _pad_0[0x8];
        long long v17;                  // 08
        __m128i v18;                    // 10
        char v19;                       // 20
        unsigned char _pad_21[0x7];
    } v17_ff;
    typedef long long v17_ff_t;
    v17_ff_t& secondRef = v17_ff.v17;
    typedef __m128i v18_ff_t;
    v18_ff_t& secondBitMask = v17_ff.v18;
    typedef char v19_ff_t;
    v19_ff_t& secondFlag = v17_ff.v19;
    secondRef = 0;
    secondBitMask = bitMask;
    secondFlag = 0;
    ImageSpaceTexture_SetTextureRenderTarget(&firstRef, value0);
    ImageSpaceTexture_SetTextureRenderTarget(&secondRef, value1);
    slot->SetEffectTexture(0, (char*)&secondRef, 0);
    unsigned count = 0;  // src: GUESS (medium)
    if (hookArg)
        count = hookArg->filtermode;
    slot->SetEffectTexture(1, (char*)&firstRef, count);
    u64 offset = 0x50;  // src: GUESS (medium)
    if (!this->useAlternateShape)
        offset = 0x48;
    slot->Render((BSTriShape*)(*(unsigned long long*)((char*)this + offset)), hookArg);
    slot->SetEffectTexture(0, 0, 0);
    slot->SetEffectTexture(1, 0, 0);
    ReleaseRefCountedSlot_54ed0(&secondRef);
    s64 retValue = ReleaseRefCountedSlot_54ed0(&firstRef);  // src: GUESS (medium)
    *(char*)&slot->usesDynamicResolution = savedFlag;
    return retValue;  // src: GUESS (low)
}
