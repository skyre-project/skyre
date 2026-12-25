// name: InitRTTI_bhkShapePhantom  // src: GUESS (confidence: high) (static initialiser builds NiRTTI for "bhkShapePhantom" with parent via NiRTTI::NiRTTI)
// sub_1400ecec0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337920 = { "bhkShapePhantom", parent DAT_1433378a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378a0[];
extern "C" char DAT_143337920[];

extern "C" void* sub_1400ecec0() {
  return NiRTTI_ctor(DAT_143337920, "bhkShapePhantom", DAT_1433378a0);
}
