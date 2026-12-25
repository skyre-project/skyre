// name: bhkSpringAction_InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes "bhkSpringAction" and parent RTTI to NiRTTI constructor)
// sub_1400ed740 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338ac8 = { "bhkSpringAction", parent DAT_14333ace8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143338ac8[];
extern "C" char DAT_14333ace8[];

extern "C" void* sub_1400ed740() {
  return NiRTTI_ctor(DAT_143338ac8, "bhkSpringAction", DAT_14333ace8);
}
