// name: bhkSimpleShapePhantom::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI with name "bhkSimpleShapePhantom" and parent via NiRTTI::NiRTTI)
// sub_1400ecee0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337938 = { "bhkSimpleShapePhantom", parent DAT_143337920 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337920[];
extern "C" char DAT_143337938[];

extern "C" void* sub_1400ecee0() {
  return NiRTTI_ctor(DAT_143337938, "bhkSimpleShapePhantom", DAT_143337920);
}
