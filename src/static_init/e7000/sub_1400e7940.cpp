// name: NiPSysFieldMaxDistanceCtlr_InitRTTI  // src: GUESS (confidence: medium) (static initializer passes class-name literal and parent RTTI to NiRTTI constructor)
// sub_1400e7940 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f378 = { "NiPSysFieldMaxDistanceCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f378[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7940() {
  return NiRTTI_ctor(DAT_14331f378, "NiPSysFieldMaxDistanceCtlr", DAT_14331f520);
}
