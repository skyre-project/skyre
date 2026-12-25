// name: BSTArray_0xF8::Destroy  // src: GUESS (confidence: low) (destroys each 248-byte element, frees the buffer with an aligned-header check, then zeroes the begin)
// sub_14011ca20 -- element vector<0xf8> destructor loop (sub_1415bfad0 each), free buffer, zero triple
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* e);  // 1415bfad0

extern "C" void sub_14011ca20(long long* p) {
  long long begin = p[0];
  if (begin != 0) {
    long long end = p[1];
    if (begin != end) {
      do {
        MarketplaceContentCollection_dtor_bfad0((void*)begin);
        begin += 248;
      } while (begin != end);
      begin = p[0];
    }
    unsigned long long cap = (unsigned long long)(((p[2] - begin) / 248) * 248);
    long long base = begin;
    if (cap > 0xfff) {
      base = *(long long*)(begin - 8);
      cap += 0x27;
      if ((unsigned long long)(begin - base - 8) > 0x1f) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete_sized((void*)base, cap);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
  }
}
