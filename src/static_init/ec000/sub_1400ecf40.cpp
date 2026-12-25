// name: bhkSphereShape::InitRTTI  // src: GUESS (confidence: medium) (constructs NiRTTI with name "bhkSphereShape" and parent, tail-calls NiRTTI::NiRTTI, in static init)
// sub_1400ecf40 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337980 = { "bhkSphereShape", parent DAT_1433378e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378e8[];
extern "C" char DAT_143337980[];

extern "C" void* sub_1400ecf40() {
  return NiRTTI_ctor(DAT_143337980, "bhkSphereShape", DAT_1433378e8);
}
