// name: BSTArray::~BSTArray  // src: GUESS (confidence: medium) (loops over elements freeing each pointer, frees buffer, zeroes begin/end/cap, then frees 0x18-byte o)
// sub_140113a10 -- vector<ptr> element-release loop, free buffer, zero triple, then free(this,0x18)
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void* sub_140113a10(long long* p) {
  long long base = p[0];
  int i = 0;
  if (((p[1] - base) >> 3) != 0) {
    long long off = 0;
    do {
      operator_delete_sized(*(void**)(off + p[0]), 1);
      base = p[0];
      off += 8;
      i++;
    } while ((unsigned long long)(long long)i < (unsigned long long)((p[1] - base) >> 3));
  }
  if (base != 0) {
    unsigned long long u = (unsigned long long)(p[2] - base) & 0xfffffffffffffff8ULL;
    long long b = base;
    if (u > 0xfff) {
      b = *(long long*)(base - 8);
      u += 0x27;
      if ((unsigned long long)(base - b - 8) > 0x1f) {
        _invalid_parameter_noinfo_noreturn();
      }
    }
    operator_delete_sized((void*)b, u);
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
  }
  operator_delete_sized(p, 0x18);
  return p;
}
