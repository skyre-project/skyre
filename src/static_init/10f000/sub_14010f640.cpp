// name: InitHeaderAndConstruct  // src: GUESS (confidence: low) (zeroes 0x18-byte header at p, calls sub_140ce0970 on p+3, returns p; owning class unknown)
// sub_14010f640 -- zero 0x18-byte header, ctor(p+3), return p (e24b family I, tricks.md #8).
extern "C" void BSTArrayBase_ctor(void* obj);  // 140ce0970

extern "C" void* sub_14010f640(void** p) {
  p[0] = 0;
  p[1] = 0;
  *(unsigned int*)&p[2] = 0;
  BSTArrayBase_ctor(p + 3);
  return p;
}
