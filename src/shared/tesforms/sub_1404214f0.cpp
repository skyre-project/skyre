// name: ScaleValueByRangeMax  // src: GUESS (confidence: low) (reads a max bound from a global setting at +8, returns value scaled by input-1/max-1+1 when max>1)
#include "global_names.h"  // global names

namespace {
// Struct_1404214f0_DAT_142077128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404214f0_DAT_142077128 {
    unsigned char _pad_0[0x8];
    float rangeMax;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404214f0_DAT_142077128) == 0xC, "Struct_1404214f0_DAT_142077128 layout");
}
extern "C" char* DAT_1420770b0;
extern "C" char* DAT_142077128;
extern "C" float DAT_141b5be28;

extern "C" float sub_1404214f0(float value /* src: GUESS (low) */, float input /* src: GUESS (low) */) {
    float one = kFloat_1_copy10;  // src: GUESS (medium) the 1.0f constant used as the range base
    float rangeMax = one;  // src: GUESS (low) upper bound of a range, defaults to 1.0
    if (g_pSettingT && g_ExtraTextDisplayData_BuildDisplayName_ptr)
        rangeMax = ((Struct_1404214f0_DAT_142077128*)g_ExtraTextDisplayData_BuildDisplayName_ptr)->rangeMax;
    if (rangeMax > one)
        return ((input - one) / (rangeMax - one) + one) * value;
    return value;  // src: GUESS (low)
}
