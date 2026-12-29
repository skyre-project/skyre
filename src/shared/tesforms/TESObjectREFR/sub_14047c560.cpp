// name: BGSPatrolUtils::GetWaitTimeForPatrolPoint  // src: LE_MAP (?GetWaitTimeForPatrolPoint@BGSPatrolUtils@@YAMAAVTESObjectREFR@@@Z, matched by hand, confidence: high: same object file as its neighbours; returns the time of ExtraPatrolRefData, at least fAIPatrolMinSecondsAtNormalFurniture)
// sub_14047c560: max(0, *sub_14016d980(this+0x70)); if sub_1402ffa40(this) && this->+0x40 && !sub_14026e700(...) return max(DAT_1420a0f88, v) else v
#include "types/TESFurniture.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESFurniture;
struct TESObjectREFR;

extern "C" void* ExtraDataList_GetPatrolRefData(void* self);  // 14016d980
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
extern "C" bool TESFurniture_IsSpecial(TESFurniture* a);  // 14026e700
extern "C" unsigned int DAT_1420a0f88;

extern "C" __m128 sub_14047c560(TESObjectREFR* self) {
    __m128 result = _mm_setzero_ps();  // src: GUESS (medium) running max, starts at 0
    unsigned int* scaleBits = (unsigned int*)ExtraDataList_GetPatrolRefData(&self->extraList);  // src: GUESS (low) float stored at extraList
    if (scaleBits) {
        __m128 value = _mm_load_ss((const float*)scaleBits);  // src: GUESS (low) loaded float
        result = _mm_max_ss(value, result);
    }
    if (TESObjectREFR_IsFurniture_ffa40(self)) {
        TESFurniture* objRef = (TESFurniture*)(self->data.objectReference);  // src: GUESS (low) object reference at +0x40
        if (objRef && !TESFurniture_IsSpecial(objRef)) {
            __m128 floorValue = _mm_load_ss((const float*)&fAIPatrolMinSecondsAtNormalFurniture);  // src: GUESS (low) floor constant
            return _mm_max_ss(floorValue, result);
        }
    }
    return result;
}
