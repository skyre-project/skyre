// name: bhkConvexTransformShape_InitRTTI  // src: GUESS (confidence: medium) (Static initialiser builds the NiRTTI for "bhkConvexTransformShape" with its parent via NiRTTI::NiRTT)
// sub_1400ed410 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338868 = { "bhkConvexTransformShape", parent DAT_1433378e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378e8[];
extern "C" char DAT_143338868[];

extern "C" void* sub_1400ed410() {
  return NiRTTI_ctor(DAT_143338868, "bhkConvexTransformShape", DAT_1433378e8);
}
