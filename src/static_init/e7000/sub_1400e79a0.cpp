// name: NiPSysGrowFadeModifier_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the "NiPSysGrowFadeModifier" name and parent, returns it)
// sub_1400e79a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f3a8 = { "NiPSysGrowFadeModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f3a8[];

extern "C" void* sub_1400e79a0() {
  return NiRTTI_ctor(DAT_14331f3a8, "NiPSysGrowFadeModifier", DAT_14331f1c8);
}
