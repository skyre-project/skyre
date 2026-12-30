// name: Smithing_GetQualityMultiplier  // src: GUESS (confidence: medium) (the quality multiplier of a tempered item from the smithing game settings, at least 1; SmithingMenu::RefreshItemList uses it)
// sub_1404219d0: quality multiplier of a tempered item, at least 1
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404219d0_DAT_1420770b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404219d0_DAT_1420770b0 {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404219d0_DAT_1420770b0) == 0xC, "Struct_1404219d0_DAT_1420770b0 layout");
}

extern "C" char* DAT_1420770b0;
extern "C" char* DAT_142077128;
extern "C" char DAT_1420aab48[];
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be88;

extern "C" float sub_1404219d0(float x) {
    float one = kFloat_1_copy10;
    float base = one;
    float range = 0.0f;
    if (g_pSettingT && g_ExtraTextDisplayData_BuildDisplayName_ptr) {
        base = ((Struct_1404219d0_DAT_1420770b0*)g_pSettingT)->settingValue;
        range = ((Struct_1404219d0_DAT_1420770b0*)g_ExtraTextDisplayData_BuildDisplayName_ptr)->settingValue - base;
    }
    float r = ((x - kFloat_15_copy2) * ((Struct_1404219d0_DAT_1420770b0*)Setting_fSmithingConditionFactor)->settingValue + one) * kFloat_0p01_copy3 * range + base;
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(r), _mm_set_ss(one)));
}
