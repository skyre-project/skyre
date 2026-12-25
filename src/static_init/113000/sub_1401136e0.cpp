// name: InitWithBaseAndClearField  // src: GUESS (confidence: low) (calls a base init with *arg, zeroes obj[+0x20], returns obj; owning class unknown)
// sub_1401136e0 -- init(obj, *arg3) then obj[+0x20]=0; return obj
extern "C" void std_string_ctor_0cbc0(void* obj, void* arg);  // 14010cbc0

extern "C" long long* sub_1401136e0(long long* obj, long long b, void** arg) {
  std_string_ctor_0cbc0(obj, *arg);
  obj[4] = 0;
  return obj;
}
