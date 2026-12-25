// name: StaticInit_bhkCachingShapePhantomRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI "bhkCachingShapePhantom" via NiRTTI::NiRTTI with parent)
// sub_1400ed1b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338738 = { "bhkCachingShapePhantom", parent DAT_143337920 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337920[];
extern "C" char DAT_143338738[];

extern "C" void* sub_1400ed1b0() {
  return NiRTTI_ctor(DAT_143338738, "bhkCachingShapePhantom", DAT_143337920);
}
