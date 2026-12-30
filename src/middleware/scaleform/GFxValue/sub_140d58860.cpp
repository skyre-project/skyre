// name: GFx_SpriteBeginFill  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared void GFx_SpriteBeginFill(GASFnCall const &))
// ActionScript color/alpha property getter and setter
#include "types/GFxSprite.h"
#include "types/GASFnCall.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct Val;

extern "C" GFxSprite* GFx_SpriteGetTarget(GASFnCall* self);  // 140d606c0
extern "C" Val* GASFnCall_Arg(char* self, int depth);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" unsigned int GASValue_ToUInt32(Val* v, char* env);  // 140d0eff0
extern "C" void* GFxSprite_AcquirePath(GFxSprite* self, unsigned char newShapeFlag);  // 140d5b600
extern "C" int GFxDrawingContext_SetFill(char* self, int rgba);  // 140e07370
extern "C" int sub_140e074e0(char* self);

extern "C" float DAT_141b5bf6c;
extern "C" float DAT_141b5bf14;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d58860(GASFnCall* fnCall /* src: GUESS (high) */) {
    GFxSprite* obj = GFx_SpriteGetTarget(fnCall);
    if (!obj)
        return;

    if (fnCall->NArgs > 0) {
        Val* colorArgument = GASFnCall_Arg((char*)fnCall, 0);
        unsigned int color = GASValue_ToUInt32(colorArgument, (char*)fnCall->Env) | 0xFF000000u;
        if (fnCall->NArgs > 1) {
            Val* alphaArgument = GASFnCall_Arg((char*)fnCall, 1);
            double d = GASValue_ToNumber(alphaArgument, (char*)fnCall->Env);
            unsigned int rgb = color & 0xFFFFFFu;
            __m128 zero = _mm_setzero_ps();
            __m128 val = _mm_cvtsd_ss(_mm_setzero_ps(), _mm_set_sd(d));
            val = _mm_mul_ss(val, _mm_load_ss(&kFloat_255));
            val = _mm_div_ss(val, _mm_load_ss(&kFloat_100));
            val = _mm_min_ss(val, _mm_load_ss(&kFloat_255));
            zero = _mm_max_ss(zero, val);
            unsigned int alpha = _mm_cvttss_si64(zero);
            color = (alpha << 24) | rgb;
        }
        GFxSprite_AcquirePath(obj, 1);
        GFxDrawingContext_SetFill((char*)obj->pDrawingAPI, color);
    } else {
        GFxSprite_AcquirePath(obj, 1);
        sub_140e074e0((char*)obj->pDrawingAPI);
    }
}
