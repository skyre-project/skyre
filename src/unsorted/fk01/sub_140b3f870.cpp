// name: hkpShapeCollection::isWeldingEnabled  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpShapeContainer; Havok's name for it; CommonLib: IsWeldingEnabled)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3f870 — checks if byte at +0x8 is zero
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140b3f870(const char* collection /* src: GUESS (medium) */) {
    return (unsigned int)(bool)(collection[8] == 0);
}
