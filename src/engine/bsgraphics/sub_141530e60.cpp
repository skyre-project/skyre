// name: BSGraphics_SetRenderModeHandlers  // src: GUESS (confidence: low) (mode selects a function-pointer pair stored at this+0x40/+0x48, then dispatched via sub_141532730)
// sub_141530e60: select handler pair by mode (edx), store at this+0x40/+0x48, dispatch via sub_141532730 twice.
#include "types/Struct_141530e60.h"
#include <windows.h>

namespace {
// Struct_141530e60_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141530e60_base {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char _pad_50[0x28];
    void* unk78;                        // 78
    void* unk80;                        // 80
};
static_assert(sizeof(Struct_141530e60_base) == 0x88, "Struct_141530e60_base layout");
}

extern "C" void powf_Thunk();  // 141532820
extern "C" void ApplyInverseGamma();  // 141532830
extern "C" void Math_NormalizedExponentialCurve();  // 141532850
extern "C" float sub_1415328c0(float value, float exponent);
extern "C" __int64 BSGraphics_FillVolumetricLightingNoise(void*, void*, void*);  // 141532730

extern "C" __int64 sub_141530e60(Struct_141530e60* self /* src: GUESS (high) */, int mode /* src: GUESS (high) */) {
    Struct_141530e60* base = self;  // src: GUESS (medium) byte view for +0x40/+0x48 slots
    if (mode == 0) {
        base->repartitionFunction = (void*)powf_Thunk;
        base->inverseRepartition = (void*)ApplyInverseGamma;
    } else if (mode == 1) {
        base->repartitionFunction = (void*)Math_NormalizedExponentialCurve;
        base->inverseRepartition = (void*)sub_1415328c0;
    }
    BSGraphics_FillVolumetricLightingNoise(self, base->repartitionFunction, base->repartitionTexture);
    return BSGraphics_FillVolumetricLightingNoise(self, base->inverseRepartition, base->inverseRepartitionTexture);
}
