// name: InitAndReturnSelf  // src: GUESS (confidence: low) (calls sub_140110390 on its argument, then returns that same pointer unchanged)
// sub_140112640 -- thin wrapper, returns its this-pointer (e24b family J, tricks.md #9).
struct Opaque_140112640_p;
extern "C" void ReleaseBuffers_10390(void* obj);  // 140110390

extern "C" void* sub_140112640(Opaque_140112640_p* p) {
  ReleaseBuffers_10390(p);
  return p;
}
