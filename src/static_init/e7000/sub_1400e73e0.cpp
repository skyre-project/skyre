// name: NiBSplineInterpolator::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "NiBSplineInterpolator" with its parent via NiRTTI::NiRTTI)
// sub_1400e73e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f0c8 = { "NiBSplineInterpolator", parent DAT_14331ec80 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ec80[];
extern "C" char DAT_14331f0c8[];

extern "C" void* sub_1400e73e0() {
  return NiRTTI_ctor(DAT_14331f0c8, "NiBSplineInterpolator", DAT_14331ec80);
}
