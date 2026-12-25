// name: InitNiPSysSpawnModifierRTTI  // src: GUESS (confidence: high) (static initializer passes "NiPSysSpawnModifier" and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e7b20 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f488 = { "NiPSysSpawnModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f488[];

extern "C" void* sub_1400e7b20() {
  return NiRTTI_ctor(DAT_14331f488, "NiPSysSpawnModifier", DAT_14331f1c8);
}
