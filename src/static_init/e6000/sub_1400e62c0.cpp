// name: NiBSplineColorInterpolator::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI from the literal "NiBSplineColorInterpolator" with a parent via Ni)
// sub_1400e62c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ede8 = { "NiBSplineColorInterpolator", parent DAT_14331f0c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ede8[];
extern "C" char DAT_14331f0c8[];

extern "C" void* sub_1400e62c0() {
  return NiRTTI_ctor(DAT_14331ede8, "NiBSplineColorInterpolator", DAT_14331f0c8);
}
