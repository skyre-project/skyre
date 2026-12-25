// name: InitRTTI_BSTempEffect  // src: GUESS (confidence: medium) (CRT$XCU initialiser calls NiRTTI ctor with name "BSTempEffect" and null parent)
// sub_1400872e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431ecaa8 = { "BSTempEffect", parent none (root) } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431ecaa8[];

extern "C" void* sub_1400872e0() {
  return NiRTTI_ctor(DAT_1431ecaa8, "BSTempEffect", 0);
}
