// name: NiTriBasedGeom_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiTriBasedGeom" with parent via NiRTTI::NiRTTI tail call)
// sub_1400e5940 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dc80 = { "NiTriBasedGeom", parent DAT_14331d9f0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d9f0[];
extern "C" char DAT_14331dc80[];

extern "C" void* sub_1400e5940() {
  return NiRTTI_ctor(DAT_14331dc80, "NiTriBasedGeom", DAT_14331d9f0);
}
