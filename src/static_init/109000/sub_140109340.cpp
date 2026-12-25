// name: BSDynamicLines::InitRTTI  // src: GUESS (confidence: medium) (static initializer passing "BSDynamicLines" and a parent RTTI to NiRTTI::NiRTTI)
// sub_140109340 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698bb8 = { "BSDynamicLines", parent DAT_143698ba8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143698ba8[];
extern "C" char DAT_143698bb8[];

extern "C" void* sub_140109340() {
  return NiRTTI_ctor(DAT_143698bb8, "BSDynamicLines", DAT_143698ba8);
}
