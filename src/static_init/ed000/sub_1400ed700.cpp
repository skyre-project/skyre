// name: InitRTTI_bhkMotorAction  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "bhkMotorAction" with a parent via NiRTTI::NiRTTI)
// sub_1400ed700 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338a98 = { "bhkMotorAction", parent DAT_143337a58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a58[];
extern "C" char DAT_143338a98[];

extern "C" void* sub_1400ed700() {
  return NiRTTI_ctor(DAT_143338a98, "bhkMotorAction", DAT_143337a58);
}
