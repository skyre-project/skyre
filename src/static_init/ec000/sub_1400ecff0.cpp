// name: bhkAvoidBox_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls NiRTTI ctor with the string "bhkAvoidBox" and its parent RTTI)
// sub_1400ecff0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337a10 = { "bhkAvoidBox", parent DAT_1433378b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378b8[];
extern "C" char DAT_143337a10[];

extern "C" void* sub_1400ecff0() {
  return NiRTTI_ctor(DAT_143337a10, "bhkAvoidBox", DAT_1433378b8);
}
