// name: bhkDashpotAction::InitRTTI  // src: GUESS (confidence: medium) (static initializer constructs the NiRTTI global for "bhkDashpotAction" via NiRTTI::NiRTTI)
// sub_1400ed6b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338a60 = { "bhkDashpotAction", parent DAT_14333ace8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143338a60[];
extern "C" char DAT_14333ace8[];

extern "C" void* sub_1400ed6b0() {
  return NiRTTI_ctor(DAT_143338a60, "bhkDashpotAction", DAT_14333ace8);
}
