// name: bhkTriangleShape::InitializeRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "bhkTriangleShape" with parent, via NiRTTI ctor)
// sub_1400ed4d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433388f8 = { "bhkTriangleShape", parent DAT_1433378e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378e8[];
extern "C" char DAT_1433388f8[];

extern "C" void* sub_1400ed4d0() {
  return NiRTTI_ctor(DAT_1433388f8, "bhkTriangleShape", DAT_1433378e8);
}
