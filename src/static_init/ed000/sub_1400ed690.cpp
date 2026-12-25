// name: InitRTTI_bhkAngularDashpotAction  // src: GUESS (confidence: medium) (static initializer passes a fixed name string and parent RTTI to NiRTTI::NiRTTI)
// sub_1400ed690 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338a48 = { "bhkAngularDashpotAction", parent DAT_14333ace8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143338a48[];
extern "C" char DAT_14333ace8[];

extern "C" void* sub_1400ed690() {
  return NiRTTI_ctor(DAT_143338a48, "bhkAngularDashpotAction", DAT_14333ace8);
}
