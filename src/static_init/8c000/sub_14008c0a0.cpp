// name: InitRTTI_bhkAutoWater  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI"bhkAutoWater", parent via NiRTTI::NiRTTI and returns it)
// sub_14008c0a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143204020 = { "bhkAutoWater", parent DAT_1433378b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143204020[];
extern "C" char DAT_1433378b8[];

extern "C" void* sub_14008c0a0() {
  return NiRTTI_ctor(DAT_143204020, "bhkAutoWater", DAT_1433378b8);
}
