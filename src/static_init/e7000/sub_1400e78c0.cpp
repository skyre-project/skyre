// name: StaticInit_NiPSysEmitterPlanarAngleVarCtlrRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser calling NiRTTI::NiRTTI with the class name string and parent RTTI)
// sub_1400e78c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f338 = { "NiPSysEmitterPlanarAngleVarCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f338[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e78c0() {
  return NiRTTI_ctor(DAT_14331f338, "NiPSysEmitterPlanarAngleVarCtlr", DAT_14331f520);
}
