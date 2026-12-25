// name: RTTI_bhkCylinderShape_Init  // src: GUESS (confidence: medium) (CRT$XCU initialiser building NiRTTI for "bhkCylinderShape" with parent via NiRTTI::NiRTTI)
// sub_1400ed470 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433388b0 = { "bhkCylinderShape", parent DAT_1433378e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378e8[];
extern "C" char DAT_1433388b0[];

extern "C" void* sub_1400ed470() {
  return NiRTTI_ctor(DAT_1433388b0, "bhkCylinderShape", DAT_1433378e8);
}
