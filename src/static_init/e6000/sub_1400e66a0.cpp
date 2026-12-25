// name: InitBSLookIKNoteRTTI  // src: GUESS (confidence: medium) (CRT$XCU static initialiser; builds NiRTTI named "BSLookIKNote" with parent via NiRTTI::NiRTTI)
// sub_1400e66a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eff0 = { "BSLookIKNote", parent DAT_14331efc0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331efc0[];
extern "C" char DAT_14331eff0[];

extern "C" void* sub_1400e66a0() {
  return NiRTTI_ctor(DAT_14331eff0, "BSLookIKNote", DAT_14331efc0);
}
