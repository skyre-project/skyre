// hkbStringCondition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbStringCondition.h
#include "types/hkbStringCondition.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" uint8_t (*DAT_143260b50)(uint64_t);
extern "C" uint8_t DAT_1420c25ae;

// sub_140b01210  name: hkbStringCondition::isTrue  // src: LE_MAP (?isTrue@hkbStringCondition@@UBE_NABVhkbContext@@@Z, matched by vtable slot 0x3 of hkbStringCondition)
// sub_140b01210: dispatches to callback DAT_143260b50 with masked field +0x10, or returns default byte DAT_1420c25ae
uint8_t hkbStringCondition::isTrue_140b01210() {
    SKD_FN(140b01210);
    if (!hkbStringCondition_m_evaluationFunction)
        return hkbStringCondition_m_defaultReturnValue;
    return hkbStringCondition_m_evaluationFunction((uint64_t)this->conditionString._data & ~1ULL);
}
