// name: InitRTTI_BSPSysStripUpdateModifier  // src: GUESS (confidence: high) (CRT$XCU initialiser; passes "BSPSysStripUpdateModifier" and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e9510 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fef8 = { "BSPSysStripUpdateModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14332fef8[];

extern "C" void* sub_1400e9510() {
  return NiRTTI_ctor(DAT_14332fef8, "BSPSysStripUpdateModifier", DAT_14331f1c8);
}
