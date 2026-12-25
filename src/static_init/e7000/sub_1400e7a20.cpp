// name: InitNiPSysInitialRotSpeedVarCtlrRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI with the class name string and parent via NiRTTI::NiRTTI)
// sub_1400e7a20 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f3e8 = { "NiPSysInitialRotSpeedVarCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f3e8[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7a20() {
  return NiRTTI_ctor(DAT_14331f3e8, "NiPSysInitialRotSpeedVarCtlr", DAT_14331f520);
}
