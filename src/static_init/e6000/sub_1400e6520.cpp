// name: InitNiQuaternionInterpolatorRTTI  // src: GUESS (confidence: high) (static initializer builds NiRTTI from the "NiQuaternionInterpolator" string and parent RTTI via NiRT)
// sub_1400e6520 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef20 = { "NiQuaternionInterpolator", parent DAT_14331ecb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ecb8[];
extern "C" char DAT_14331ef20[];

extern "C" void* sub_1400e6520() {
  return NiRTTI_ctor(DAT_14331ef20, "NiQuaternionInterpolator", DAT_14331ecb8);
}
