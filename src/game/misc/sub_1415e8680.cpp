// name: EvaluateFloatExpressionWithDelta  // src: GUESS (confidence: low) (builds a param block, evaluates a text expression via sub_141182970 with a float delta, returns resu)
// sub_1415e8680: builds a param block from this+0x98.., calls a float evaluator (branch on this+0xe0), adds 2.0, releases a refcounted handle.
#include "types/GMemoryHeap.h"
#include "types/UI_Text3.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
struct GString;

struct TC;
extern "C" unsigned long long* GString_ctor_fc640(GString* self, void* src);  // 140cfc640
extern "C" float* MeasureTextExtent(void* self, void* out, const void* text, float scale, const void* style);  // 141182970
extern "C" char DAT_14369ade0[];
extern "C" char DAT_143275ae0[];

#pragma pack(push, 1)
namespace {
struct Blk {
    unsigned long long h;
    unsigned char b;
    unsigned short w;
    unsigned char pad;
    unsigned int i1, i2, i3, i4;
    __forceinline ~Blk() {
        unsigned long long p = h & ~3ULL;
        if (_InterlockedExchangeAdd((volatile long*)((char*)p + 8), -1) == 1) {
            char* o = *(char**)GMemory_pGlobalHeap;
            ((GMemoryHeap*)o)->vtbl->Free((GMemoryHeap*)o, (void*)p);  // retail: rdx = h & -4 passed to Free
        }
    }
};
}
// locals: src: GUESS (confidence: low) (named from their use)
#pragma pack(pop)

extern "C" __m128 sub_1415e8680(UI_Text3* self /* src: GUESS (high) */) {
    unsigned int params[5];  // src: GUESS (medium) (filled from this+0x98..0xa8)
    struct alignas(8) o1_frame {  // src: GUESS (low) (frame object backing widthOut; retail frame object v15)
        float o1;  // 00
        unsigned char _pad_4[0x4];
    } o1_ff;
    typedef float o1_ff_t;
    o1_ff_t& widthOut = o1_ff.o1;  // src: GUESS (low) (float out-slot for the text evaluator)
    float o2_s[2], result;  // src: GUESS (medium) (sub_141182970 writes two floats; result is the evaluated value)
    float& heightOut = o2_s[0];  // src: GUESS (low) (first float of o2_s, used on the else branch)
    {
        Blk blk;  // src: GUESS (medium) (refcounted handle block)
        params[0] = self->textColor;
        params[1] = self->alignment;
        params[2] = self->unkA0;
        params[3] = self->unkA4;
        *(float*)&params[4] = self->fontSize;
        GString_ctor_fc640((GString*)&blk, &self->unkB0);
        blk.b = self->unkB8;
        blk.i1 = self->unkBC;
        blk.i2 = self->unkC0;
        blk.i3 = self->unkC4;
        blk.i4 = self->unkC8;
        blk.w = 0;
        float delta = self->right - self->left;  // src: GUESS (low) (difference of two floats)
        if (self->isUpperCase) {
            char* text = (char*)&self->upperText;  // src: GUESS (medium) (inline or heap string, SSO check at +0x90)
            if (self->upperCaseTextCapacity >= 0x10) text = *(char**)text;
            MeasureTextExtent(*(char**)g_pGFxDrawTextManager, &widthOut, text, delta, params);
            result = widthOut;
        } else {
            char* text = (char*)&self->plainText;  // src: GUESS (medium) (inline or heap string, SSO check at +0x70)
            if (self->textCapacity >= 0x10) text = *(char**)text;
            MeasureTextExtent(*(char**)g_pGFxDrawTextManager, o2_s, text, delta, params);
            result = heightOut;
        }
        result = result + 2.0f;
    }
    return _mm_set_ss(result);
}
