// name: NiBSplinePoint3Interpolator::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the class-name string and parent RTTI)
// sub_1400e6380 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ee48 = { "NiBSplinePoint3Interpolator", parent DAT_14331f0c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ee48[];
extern "C" char DAT_14331f0c8[];

extern "C" void* sub_1400e6380() {
  return NiRTTI_ctor(DAT_14331ee48, "NiBSplinePoint3Interpolator", DAT_14331f0c8);
}
