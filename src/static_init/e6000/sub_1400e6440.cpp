// name: NiLightColorController::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the "NiLightColorController" name string and parent RTTI)
// sub_1400e6440 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eeb0 = { "NiLightColorController", parent DAT_14331f0d8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331eeb0[];
extern "C" char DAT_14331f0d8[];

extern "C" void* sub_1400e6440() {
  return NiRTTI_ctor(DAT_14331eeb0, "NiLightColorController", DAT_14331f0d8);
}
