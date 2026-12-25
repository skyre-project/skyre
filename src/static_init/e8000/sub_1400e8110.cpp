// name: BSWindModifier::InitRTTI  // src: GUESS (confidence: medium) (static initializer passing "BSWindModifier" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400e8110 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332de00 = { "BSWindModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14332de00[];

extern "C" void* sub_1400e8110() {
  return NiRTTI_ctor(DAT_14332de00, "BSWindModifier", DAT_14331f1c8);
}
