// name: InitRTTI_bhkHeightFieldShape  // src: GUESS (confidence: high) (static initialiser tail-calls NiRTTI::NiRTTI with name "bhkHeightFieldShape" and parent RTTI)
// sub_1400ef1d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14333acb8 = { "bhkHeightFieldShape", parent DAT_143337870 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337870[];
extern "C" char DAT_14333acb8[];

extern "C" void* sub_1400ef1d0() {
  return NiRTTI_ctor(DAT_14333acb8, "bhkHeightFieldShape", DAT_143337870);
}
