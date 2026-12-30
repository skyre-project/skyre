// name: DestroyStringRange  // src: GUESS (confidence: medium) (loops over 32-byte string objects, frees heap buffers when capacity exceeds 15, resets each to SSO)
// sub_14010ea70 -- string-range clear: free heap buffers (cap>15), reset to SSO

namespace {
// Struct_14010ea70_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14010ea70_a1 {
    unsigned char _pad_0[0x10];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
}

namespace {
// Struct_14010ea70_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14010ea70_buf {
    long long rawBlock;                    // 00  src: GUESS (medium)
};
}
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_14010ea70(long long* first, long long* last) {
  while (first != last) {
    unsigned long long cap = (unsigned long long)((Struct_14010ea70_a1*)first)->capacity;
    if (cap > 0xf) {
      long long buf = first[0];
      unsigned long long sz = cap + 1;
      long long base = buf;
      if (sz > 0xfff) {
        base = ((Struct_14010ea70_buf*)buf)[-1].rawBlock;
        sz = cap + 0x28;
        if ((unsigned long long)(buf - base - 8) > 0x1f) {
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete_sized((void*)base, sz);
    }
    ((Struct_14010ea70_a1*)first)->length = 0;
    ((Struct_14010ea70_a1*)first)->capacity = 0xf;
    *(char*)first = 0;
    first += 4;
  }
}
