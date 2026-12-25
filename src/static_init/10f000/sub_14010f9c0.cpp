// name: ClearStringRange  // src: GUESS (confidence: medium) (loops over 32-byte string objects, frees heap buffers when capacity exceeds 15, resets each to empty)
// sub_14010f9c0 -- string-range clear (identical body, separate TU site)
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_14010f9c0(long long* first, long long* last) {
  while (first != last) {
    unsigned long long cap = (unsigned long long)first[3];
    if (cap > 0xf) {
      long long buf = first[0];
      unsigned long long sz = cap + 1;
      long long base = buf;
      if (sz > 0xfff) {
        base = *(long long*)(buf - 8);
        sz = cap + 0x28;
        if ((unsigned long long)(buf - base - 8) > 0x1f) {
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete_sized((void*)base, sz);
    }
    first[2] = 0;
    first[3] = 0xf;
    *(char*)first = 0;
    first += 4;
  }
}
