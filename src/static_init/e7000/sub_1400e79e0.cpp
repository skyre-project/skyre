// name: NiPSysInitialRotAngleVarCtlr_RTTIInit  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with the class name string and parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e79e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f3c8 = { "NiPSysInitialRotAngleVarCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f3c8[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e79e0() {
  return NiRTTI_ctor(DAT_14331f3c8, "NiPSysInitialRotAngleVarCtlr", DAT_14331f520);
}
