// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
namespace {
// Struct_140275530_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140275530_rec {
    unsigned char _pad_0[0x8];
    float clamped;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140275530_rec) == 0x10, "Struct_140275530_rec layout");
}
extern "C" void* sub_1402e7560(TESObjectREFR* a);
extern "C" char DAT_141b5be28[];
extern "C" char DAT_14207ae40[];

// sub_140275530  name: AdvanceBlendWeight  // src: GUESS (confidence: low) (looks up a record, steps a float at +8 toward 0 or 1 by rate, returns saturation flag)
// sub_140275530: float-rate step toward 0/1 on a float at object+8; returns saturation flag.
bool TESObjectREFR::sub_140275530(float rate /* src: GUESS (medium) */, char increase /* src: GUESS (medium) */) {
    SKD_FN(140275530);
    Struct_140275530_rec* rec = (Struct_140275530_rec*)((char* (*)(char*))sub_1402e7560)((char*)this);  // src: GUESS (low)
    if (!rec)
        return true;
    float value = rec->clamped;  // src: GUESS (medium)
    if (increase) {
        float one = *(float*)kFloat_1_copy10;  // src: GUESS (medium)
        if (value < one) {
            float cur = rec->clamped;  // src: GUESS (medium)
            if (value < 0.0f) {
                *(unsigned int*)&rec->clamped = 0;
                cur = 0.0f;
            }
            float step = (*(float*)fLightEnableDisableFadeTime_Light * rate) / *(float*)fLightEnableDisableFadeTime_Light;  // src: GUESS (low)
            float next = cur + step;  // src: GUESS (medium)
            float clamped = next < one ? next : one;  // src: GUESS (medium)
            rec->clamped = clamped;
            return clamped >= one;
        }
        return true;
    } else {
        if (value > 0.0f) {
            float step = (*(float*)fLightEnableDisableFadeTime_Light * rate) / *(float*)fLightEnableDisableFadeTime_Light;  // src: GUESS (low)
            float res = value - step;  // src: GUESS (medium)
            res = res > 0.0f ? res : 0.0f;
            rec->clamped = res;
            return res <= 0.0f;
        }
        return value <= 0.0f;
    }
}
