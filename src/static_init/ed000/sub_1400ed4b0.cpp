// name: bhkPlaneShape::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI named "bhkPlaneShape" with parent via NiRTTI::NiRTTI)
// sub_1400ed4b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433388e0 = { "bhkPlaneShape", parent DAT_14333acb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433388e0[];
extern "C" char DAT_14333acb8[];

extern "C" void* sub_1400ed4b0() {
  return NiRTTI_ctor(DAT_1433388e0, "bhkPlaneShape", DAT_14333acb8);
}
