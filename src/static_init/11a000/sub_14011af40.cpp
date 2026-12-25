// name: InitObjectWithHeaderAndCtor  // src: GUESS (confidence: low) (zeroes a 0x18-byte header, calls a ctor on p+3, returns p; no class context)
// sub_14011af40 -- zero 0x18-byte header, ctor(p+3), return p (e24b family I, tricks.md #8).
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970

extern "C" void* sub_14011af40(void** p) {
  p[0] = 0;
  p[1] = 0;
  *(unsigned int*)&p[2] = 0;
  BSTArrayBase_ctor(p + 3);
  return p;
}
