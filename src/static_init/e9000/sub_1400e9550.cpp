// name: InitRTTI_BSPSysScaleModifier  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "BSPSysScaleModifier" with parent via NiRTTI::NiRTTI tail call)
// sub_1400e9550 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332ff18 = { "BSPSysScaleModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14332ff18[];

extern "C" void* sub_1400e9550() {
  return NiRTTI_ctor(DAT_14332ff18, "BSPSysScaleModifier", DAT_14331f1c8);
}
