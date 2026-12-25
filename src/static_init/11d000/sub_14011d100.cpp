// name: DestroyElementVector  // src: GUESS (confidence: medium) (destroys each 0x170-byte element, frees the buffer, zeroes the begin/end/cap triple)
// sub_14011d100 -- element vector<0x170> destructor loop (sub_1415bdb80 each), free buffer, zero triple
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void MarketplaceContent_dtor_bdb80(void* e);  // 1415bdb80

extern "C" void sub_14011d100(long long* p) {
  long long begin = p[0];
  if (begin != 0) {
    long long end = p[1];
    if (begin != end) {
      do {
        MarketplaceContent_dtor_bdb80((void*)begin);
        begin += 368;
      } while (begin != end);
      begin = p[0];
    }
    unsigned long long cap = (unsigned long long)(((p[2] - begin) / 368) * 368);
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
