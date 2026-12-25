// name: BSParentVelocityModifier::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI named "BSParentVelocityModifier" with parent, via NiRTTI::NiRTTI)
// sub_1400e9480 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fec0 = { "BSParentVelocityModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14332fec0[];

extern "C" void* sub_1400e9480() {
  return NiRTTI_ctor(DAT_14332fec0, "BSParentVelocityModifier", DAT_14331f1c8);
}
