// name: BSString::SetLength  // src: GUESS (confidence: medium) (checks capacity before growing, stores new length, NUL-terminates the buffer, returns this)
// BSString set-length: if capacity < n call the grow stub (noreturn), store length, NUL-terminate, return this.
extern "C" __declspec(noreturn) void std_String_base_Xran(void);

extern "C" void* sub_14013b5c0(void* p, size_t n) {
  unsigned long long* s = (unsigned long long*)p;
  if (s[2] < n)
    std_String_base_Xran();
  s[2] = n;
  char* d = (char*)p;
  if (s[3] >= 0x10)
    d = *(char**)p;
  d[n] = 0;
  return p;
}
