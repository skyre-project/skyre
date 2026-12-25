// name: NiBSplineTransformInterpolator::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls NiRTTI ctor with the class name string and parent RTTI)
// sub_1400e63a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ee58 = { "NiBSplineTransformInterpolator", parent DAT_14331f0c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ee58[];
extern "C" char DAT_14331f0c8[];

extern "C" void* sub_1400e63a0() {
  return NiRTTI_ctor(DAT_14331ee58, "NiBSplineTransformInterpolator", DAT_14331f0c8);
}
