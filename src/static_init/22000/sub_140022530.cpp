// name: StaticInit_bhkWheelAction_RTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser; builds NiRTTI for "bhkWheelAction" with parent via NiRTTI::NiRTTI)
// sub_140022530 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e0ad8 = { "bhkWheelAction", parent DAT_143337a58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e0ad8[];
extern "C" char DAT_143337a58[];

extern "C" void* sub_140022530() {
  return NiRTTI_ctor(DAT_1431e0ad8, "bhkWheelAction", DAT_143337a58);
}
