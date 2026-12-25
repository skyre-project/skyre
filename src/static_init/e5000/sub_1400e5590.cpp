// name: NiAlphaAccumulator_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "NiAlphaAccumulator" with parent via NiRTTI::NiRTTI)
// sub_1400e5590 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331da48 = { "NiAlphaAccumulator", parent DAT_14331dc50 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331da48[];
extern "C" char DAT_14331dc50[];

extern "C" void* sub_1400e5590() {
  return NiRTTI_ctor(DAT_14331da48, "NiAlphaAccumulator", DAT_14331dc50);
}
