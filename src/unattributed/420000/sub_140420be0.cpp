// name: Barter_ComputeSpeechMultipliers  // src: GUESS (confidence: medium) (sole caller is BarterMenu::ProcessMessage; takes skill and writes buy/sell multipliers from game settings)
// sub_140420be0: barter multipliers from the speech skill (four game settings, values at setting +8)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140420be0_DAT_1420a8c58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140420be0_DAT_1420a8c58 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140420be0_DAT_1420a8c58) == 0xC, "Struct_140420be0_DAT_1420a8c58 layout");
}

extern "C" char DAT_1420a8c40[];
extern "C" char DAT_1420a8c58[];
extern "C" char DAT_1420a8c70[];
extern "C" char DAT_1420a8c88[];
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be28;

extern "C" void sub_140420be0(float skill /* src: GUESS (medium) */, float* buyMult /* src: GUESS (low) */, float* sellMult /* src: GUESS (low) */) {
    float lo = ((Struct_140420be0_DAT_1420a8c58*)Setting_fBarterMax)->settingValue;
    float m = skill * kFloat_0p01_copy3 * (((Struct_140420be0_DAT_1420a8c58*)Setting_fBarterMin)->settingValue - lo) + lo;
    *buyMult = m;
    m = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(m), _mm_set_ss(((Struct_140420be0_DAT_1420a8c58*)Setting_fBarterBuyMin)->settingValue)));
    float inv = kFloat_1_copy10 / m;
    *buyMult = m;
    *sellMult = inv;
    *sellMult = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(inv), _mm_set_ss(((Struct_140420be0_DAT_1420a8c58*)Setting_fBarterSellMax)->settingValue)));
}
