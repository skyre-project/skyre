// name: StaticInit_bhkWorld_RTTI  // src: GUESS (confidence: medium) (static initialiser passes "bhkWorld" and a parent RTTI to NiRTTI::NiRTTI, returns the rtti)
// sub_1400ea880 -- .CRT$XCU static initialiser: NiRTTI object DAT_143336538 = { "bhkWorld", parent DAT_143337830 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143336538[];
extern "C" char DAT_143337830[];

extern "C" void* sub_1400ea880() {
  return NiRTTI_ctor(DAT_143336538, "bhkWorld", DAT_143337830);
}
