// name: BSNiAlphaPropertyTestRefController::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from the class name string and parent RTTI via NiRTTI::NiRTTI)
// sub_140109460 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698d10 = { "BSNiAlphaPropertyTestRefController", parent DAT_14331f0e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f0e8[];
extern "C" char DAT_143698d10[];

extern "C" void* sub_140109460() {
  return NiRTTI_ctor(DAT_143698d10, "BSNiAlphaPropertyTestRefController", DAT_14331f0e8);
}
