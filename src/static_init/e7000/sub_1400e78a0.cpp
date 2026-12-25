// name: NiPSysEmitterPlanarAngleCtlr_RTTIInit  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from fixed name string and parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e78a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f328 = { "NiPSysEmitterPlanarAngleCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f328[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e78a0() {
  return NiRTTI_ctor(DAT_14331f328, "NiPSysEmitterPlanarAngleCtlr", DAT_14331f520);
}
