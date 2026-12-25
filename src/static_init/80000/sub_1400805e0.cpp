// name: BSFaceGenMorphData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "BSFaceGenMorphData" and no parent, via NiRTTI::NiRTTI)
// sub_1400805e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e7678 = { "BSFaceGenMorphData", parent none (root) } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e7678[];

extern "C" void* sub_1400805e0() {
  return NiRTTI_ctor(DAT_1431e7678, "BSFaceGenMorphData", 0);
}
