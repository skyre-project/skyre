// name: bhkMouseSpringAction::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds the NiRTTI for "bhkMouseSpringAction" with its parent via sub_140ef2640)
// sub_1400ed2d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338798 = { "bhkMouseSpringAction", parent DAT_143337a58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a58[];
extern "C" char DAT_143338798[];

extern "C" void* sub_1400ed2d0() {
  return NiRTTI_ctor(DAT_143338798, "bhkMouseSpringAction", DAT_143337a58);
}
