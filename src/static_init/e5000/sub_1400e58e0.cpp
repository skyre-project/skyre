// name: NiBackToFrontAccumulator::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passes the "NiBackToFrontAccumulator" name and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e58e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dc50 = { "NiBackToFrontAccumulator", parent DAT_14331dc60 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dc50[];
extern "C" char DAT_14331dc60[];

extern "C" void* sub_1400e58e0() {
  return NiRTTI_ctor(DAT_14331dc50, "NiBackToFrontAccumulator", DAT_14331dc60);
}
