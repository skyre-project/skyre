// name: StaticInit_BSFrustumFOVControllerRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser builds NiRTTI "BSFrustumFOVController" via NiRTTI::NiRTTI with parent)
// sub_1400e6700 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f020 = { "BSFrustumFOVController", parent DAT_14331f0e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f020[];
extern "C" char DAT_14331f0e8[];

extern "C" void* sub_1400e6700() {
  return NiRTTI_ctor(DAT_14331f020, "BSFrustumFOVController", DAT_14331f0e8);
}
