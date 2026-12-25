// name: NiPSysModifierActiveCtlr_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; passes "NiPSysModifierActiveCtlr" and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e7a60 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f428 = { "NiPSysModifierActiveCtlr", parent DAT_14331f540 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f428[];
extern "C" char DAT_14331f540[];

extern "C" void* sub_1400e7a60() {
  return NiRTTI_ctor(DAT_14331f428, "NiPSysModifierActiveCtlr", DAT_14331f540);
}
