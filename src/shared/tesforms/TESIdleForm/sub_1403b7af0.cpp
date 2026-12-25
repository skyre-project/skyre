// name: TESIdleForm::CheckConditions  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1403b7af0 -- recursive: sub_1404a6e20(this+0x20) must hold; if c set and a parent at +0x38 exists, recurse on it.
#include "types/TESObjectREFR.h"
#include "types/TESIdleForm.h"
extern "C" char TESCondition_IsTrue_a6e20(void*, TESObjectREFR*, TESObjectREFR*);  // 1404a6e20
extern "C" unsigned char sub_1403b7af0(TESIdleForm* self, TESObjectREFR* condArgA /* src: GUESS (low) */, TESObjectREFR* condArgB /* src: GUESS (low) */, unsigned char walkParents /* src: GUESS (medium) */) {
    if (!TESCondition_IsTrue_a6e20(&self->conditions, condArgA, condArgB)) return 0;  // conditions block is at +0x20
    if (walkParents && self->parentIdle) return sub_1403b7af0(self->parentIdle, condArgA, condArgB, walkParents);  // walk up parent idles
    return 1;
}
