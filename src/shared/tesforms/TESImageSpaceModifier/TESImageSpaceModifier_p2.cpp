// TESImageSpaceModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESImageSpaceModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESImageSpaceModifier.cpp.
#include "types/TESImageSpaceModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_14181e408[];
extern "C" char DAT_1431a5810[];

// sub_1402a7630  name: TESImageSpaceModifier::IsValueWithinMarginedRange  // src: GUESS (confidence: low) (checks enable flag at +0x20, value above global lower bound, and upper-bound margin exceeding float )
// Gate check: flag byte at +0x20 must be set, value must exceed the global at DAT_14181e408,
// then the margin (global at DAT_1431a5810 minus value) must exceed the float at +0x24.
bool TESImageSpaceModifier::IsValueWithinMarginedRange(float value /* src: GUESS (low) */) {
    SKD_FN(1402a7630);
    if (!(this->data).animatable) return false;
    if (!(value > *(float*)kFloat_Neg10001)) return false;
    float delta = *(float*)g_Main_OnIdle_float - value;  // src: GUESS (medium)
    return delta > (this->data).duration;
}
