// name: hkpListShape::setEnabledChildren  // src: GUESS (confidence: high) (HAVOK_SDK declares it with this parameter)
// Switches the children on whose bits are set, and all others off.
#include "types/hkBitField.h"
#include "types/hkpListShape.h"

extern "C" int hkBitField_bitCount(const uint32_t* words, int numBits);  // 140bec900: counts the bits that are set

extern "C" void sub_140b40310(hkpListShape* self, const hkBitField* enabledChildren) {
    for (int i = 0; i < enabledChildren->words.size; ++i) self->enabledChildren[i] = enabledChildren->words.items[i];
    const int numChildren = self->childInfo.size;
    self->numDisabledChildren = (uint16_t)(numChildren - hkBitField_bitCount(enabledChildren->words.items, enabledChildren->numBits));
}
