// name: InitNiPSysBombModifierRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser builds NiRTTI from the "NiPSysBombModifier" string and parent RTTI via NiRTTI::N)
// sub_1400e7700 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f258 = { "NiPSysBombModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f258[];

extern "C" void* sub_1400e7700() {
  return NiRTTI_ctor(DAT_14331f258, "NiPSysBombModifier", DAT_14331f1c8);
}
