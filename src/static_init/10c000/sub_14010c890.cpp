// name: ClearContainerRange  // src: GUESS (confidence: medium) (destroys [p[0],p[1] via helper, then resets end pointer to begin, like a vector clear)
// sub_14010c890 -- range-clear of [p[0],p[1]) then p[1]=p[0]
extern "C" void DestroyStringRange(void* first, void* last, void* extra);  // 14010ea70

extern "C" void sub_14010c890(void** p) {
  DestroyStringRange(p[0], p[1], p);
  p[1] = p[0];
}
