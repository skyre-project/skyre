// name: DestroyElementArray  // src: GUESS (confidence: medium) (loops destructing 0xf8-byte elements, frees buffer, zeroes begin/end/capacity triple)
// sub_14011d020 -- element vector<0xf8> destructor loop (sub_1415bfad0 each), free buffer, zero triple (twin)
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* e);  // 1415bfad0

extern "C" void sub_14011d020(long long* p) {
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
