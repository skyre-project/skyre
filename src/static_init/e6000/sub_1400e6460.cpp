// name: NiLightDimmerController_InitRTTI  // src: GUESS (confidence: high) (static initializer builds NiRTTI for "NiLightDimmerController" with parent via NiRTTI::NiRTTI)
// sub_1400e6460 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eec0 = { "NiLightDimmerController", parent DAT_14331f0e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331eec0[];
extern "C" char DAT_14331f0e8[];

extern "C" void* sub_1400e6460() {
  return NiRTTI_ctor(DAT_14331eec0, "NiLightDimmerController", DAT_14331f0e8);
}
