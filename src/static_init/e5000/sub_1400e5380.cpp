// name: NiCullingProcess::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI "NiCullingProcess" with null parent via NiRTTI::NiRTTI)
// sub_1400e5380 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d848 = { "NiCullingProcess", parent none (root) } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d848[];

extern "C" void* sub_1400e5380() {
  return NiRTTI_ctor(DAT_14331d848, "NiCullingProcess", 0);
}
