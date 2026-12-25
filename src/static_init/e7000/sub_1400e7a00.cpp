// name: InitNiPSysInitialRotSpeedCtlrRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiPSysInitialRotSpeedCtlr" with a parent and returns it)
// sub_1400e7a00 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f3d8 = { "NiPSysInitialRotSpeedCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f3d8[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7a00() {
  return NiRTTI_ctor(DAT_14331f3d8, "NiPSysInitialRotSpeedCtlr", DAT_14331f520);
}
