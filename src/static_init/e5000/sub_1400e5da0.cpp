// name: NiKeyBasedInterpolator::InitRTTI  // src: GUESS (confidence: medium) (Static initializer building the NiRTTI for "NiKeyBasedInterpolator" with its parent via NiRTTI::NiRT)
// sub_1400e5da0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ecb8 = { "NiKeyBasedInterpolator", parent DAT_14331ec80 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ec80[];
extern "C" char DAT_14331ecb8[];

extern "C" void* sub_1400e5da0() {
  return NiRTTI_ctor(DAT_14331ecb8, "NiKeyBasedInterpolator", DAT_14331ec80);
}
