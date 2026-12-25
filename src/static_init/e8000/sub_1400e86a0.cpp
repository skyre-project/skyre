// name: BSCullingProcess_RTTIInit  // src: GUESS (confidence: medium) (CRT XCU initialiser calling NiRTTI ctor with "BSCullingProcess" name and parent RTTI)
// sub_1400e86a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e2d8 = { "BSCullingProcess", parent DAT_14331d848 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d848[];
extern "C" char DAT_14332e2d8[];

extern "C" void* sub_1400e86a0() {
  return NiRTTI_ctor(DAT_14332e2d8, "BSCullingProcess", DAT_14331d848);
}
