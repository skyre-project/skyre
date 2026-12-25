// name: NiBSplineFloatInterpolator_RTTI_Init  // src: GUESS (confidence: high) (static initialiser builds NiRTTI for literal "NiBSplineFloatInterpolator" with parent DAT_14331f0c8)
// sub_1400e6360 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ee38 = { "NiBSplineFloatInterpolator", parent DAT_14331f0c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ee38[];
extern "C" char DAT_14331f0c8[];

extern "C" void* sub_1400e6360() {
  return NiRTTI_ctor(DAT_14331ee38, "NiBSplineFloatInterpolator", DAT_14331f0c8);
}
