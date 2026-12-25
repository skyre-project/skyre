// name: BSGrabIKNote::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "BSGrabIKNote" via NiRTTI::NiRTTI)
// sub_1400e6680 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331efe0 = { "BSGrabIKNote", parent DAT_14331efc0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331efc0[];
extern "C" char DAT_14331efe0[];

extern "C" void* sub_1400e6680() {
  return NiRTTI_ctor(DAT_14331efe0, "BSGrabIKNote", DAT_14331efc0);
}
