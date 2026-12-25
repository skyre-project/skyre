// name: StaticInit_NiBSplineCompColorInterpolatorRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "NiBSplineCompColorInterpolator" with parent via NiRTTI::NiRTTI)
// sub_1400e62e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331edf8 = { "NiBSplineCompColorInterpolator", parent DAT_14331ede8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ede8[];
extern "C" char DAT_14331edf8[];

extern "C" void* sub_1400e62e0() {
  return NiRTTI_ctor(DAT_14331edf8, "NiBSplineCompColorInterpolator", DAT_14331ede8);
}
