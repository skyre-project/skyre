// name: hkpShapeCollection::isWeldingEnabled  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpShapeContainer; Havok's name for it; CommonLib: IsWeldingEnabled)
// sub_140b3f870 — checks if byte at +0x8 is zero
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140b3f870(const char* a1) {
    return (unsigned int)(bool)(a1[8] == 0);
}
