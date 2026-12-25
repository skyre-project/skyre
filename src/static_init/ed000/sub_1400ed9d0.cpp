// name: bhkCharControllerShape::InitRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calling NiRTTI::NiRTTI with name "bhkCharControllerShape" and parent)
// sub_1400ed9d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338b28 = { "bhkCharControllerShape", parent DAT_143338898 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143338898[];
extern "C" char DAT_143338b28[];

extern "C" void* sub_1400ed9d0() {
  return NiRTTI_ctor(DAT_143338b28, "bhkCharControllerShape", DAT_143338898);
}
