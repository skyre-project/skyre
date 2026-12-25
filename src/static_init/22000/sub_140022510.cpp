// name: InitNiRTTI_bhkTiltPreventAction  // src: GUESS (confidence: medium) (static initialiser; calls NiRTTI::NiRTTI with the literal name "bhkTiltPreventAction" and a parent R)
// sub_140022510 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e0ac8 = { "bhkTiltPreventAction", parent DAT_143337a58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e0ac8[];
extern "C" char DAT_143337a58[];

extern "C" void* sub_140022510() {
  return NiRTTI_ctor(DAT_1431e0ac8, "bhkTiltPreventAction", DAT_143337a58);
}
