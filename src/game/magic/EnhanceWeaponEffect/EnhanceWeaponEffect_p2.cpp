// EnhanceWeaponEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/EnhanceWeaponEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with EnhanceWeaponEffect.cpp.
#include "types/EnhanceWeaponEffect.h"
#include "skd_ints.h"
struct EnchantmentItem;

extern "C" EnchantmentItem* ExtraDataList_GetEnchantment(void* self);  // 1401732b0
extern "C" void ExtraDataList_SetEnchantmentData(void* self, unsigned long long data, unsigned short zero, unsigned char flag);  // 140173170

// sub_14022a220  name: ItemChange::SetEnchantment  // src: LE_MAP (?SetEnchantment@ItemChange@@QAEXPAVEnchantmentItem@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 8.1)
// sub_14022a220: follow self->+8->[0], call sub_140173170 unless sub_1401732b0 says skip (a2 non-null path returns early)
// sub_140173170 is ExtraDataList::SetEnchantmentData.
void EnhanceWeaponEffect::UpdateEnchantment(long long earlyOutArg /* src: GUESS (medium) */, char flagArg /* src: GUESS (low) */) {
    SKD_FN(14022a220);
    s64* controller = *(long long**)(&this->hitEffectController);  // src: GUESS (low)
    if (controller) {
        long long extraList = *controller;  // src: GUESS (medium)
        if (extraList) {
            if (ExtraDataList_GetEnchantment((void*)extraList)) {
                if (earlyOutArg)
                    return;
                char flag = 0;  // src: GUESS (low)
                long long value = 0;  // src: GUESS (low)
                ExtraDataList_SetEnchantmentData((void*)extraList, value, 0, flag);
            } else {
                char flag = flagArg;  // src: GUESS (low)
                long long value = earlyOutArg;  // src: GUESS (low)
                ExtraDataList_SetEnchantmentData((void*)extraList, value, 0, flag);
            }
        }
    }
}
