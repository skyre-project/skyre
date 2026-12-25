// name: InitStaticObject  // src: GUESS (confidence: low) (calls sub_14010cbc0 on obj with *arg, then zeroes obj+0x20; a static-init helper)
// sub_140113090 -- init(obj, *arg) then obj[+0x20]=0 (void)
extern "C" void std_string_ctor_0cbc0(void* obj, void* arg);  // 14010cbc0

extern "C" void sub_140113090(void* a, long long* obj, void* c, void** arg) {
  std_string_ctor_0cbc0(obj, *arg);
  obj[4] = 0;
}
