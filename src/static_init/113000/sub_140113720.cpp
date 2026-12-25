// name: InitObjectWithOwner  // src: GUESS (confidence: low) (calls base init sub_14010cbc0 with *arg, zeroes obj+0x20, returns obj; class unknown)
// sub_140113720 -- init(obj, *arg2) then obj[+0x20]=0; return obj
extern "C" void std_string_ctor_0cbc0(void* obj, void* arg);  // 14010cbc0

extern "C" long long* sub_140113720(long long* obj, void** arg) {
  std_string_ctor_0cbc0(obj, *arg);
  obj[4] = 0;
  return obj;
}
