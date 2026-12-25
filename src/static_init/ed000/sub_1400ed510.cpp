// name: Init_bhkTransformShapeRTTI  // src: GUESS (confidence: medium) (static initialiser passes "bhkTransformShape" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400ed510 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338928 = { "bhkTransformShape", parent DAT_143337870 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337870[];
extern "C" char DAT_143338928[];

extern "C" void* sub_1400ed510() {
  return NiRTTI_ctor(DAT_143338928, "bhkTransformShape", DAT_143337870);
}
