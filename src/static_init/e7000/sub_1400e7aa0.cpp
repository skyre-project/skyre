// name: NiPSysPositionModifier::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from the "NiPSysPositionModifier" string and parent RTTI via NiRTTI)
// sub_1400e7aa0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f448 = { "NiPSysPositionModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f448[];

extern "C" void* sub_1400e7aa0() {
  return NiRTTI_ctor(DAT_14331f448, "NiPSysPositionModifier", DAT_14331f1c8);
}
