// name: std::string::_Tidy_deallocate  // src: GUESS (confidence: high) (frees heap buffer when capacity >= 16, resets size to 0, capacity 15, buf[0]=0; MSVC STL pattern)
// sub_14010d0f0 -- std::string _Tidy_deallocate: when the buffer is heap allocated (capacity >=
// 16) free it (sized; big blocks >= 0x1000 carry a back-pointer header which is validated),
// then reset to the empty small-string state (size 0, capacity 15, buf[0] = 0).

namespace {
// Struct_14010d0f0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14010d0f0_p {
    char* rawBlock;                        // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14010d0f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010d0f0_s {
    char* buffer;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14010d0f0_s) == 0x20, "Struct_14010d0f0_s layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" void sub_14010d0f0(Struct_14010d0f0_s* s) {
  unsigned long long cap = s->capacity;
  if (cap >= 0x10) {
    char* p = s->buffer;
    unsigned long long n = cap + 1;
    if (n >= 0x1000) {
      char* raw = ((Struct_14010d0f0_p*)p)[-1].rawBlock;
      n += 0x27;
      if ((unsigned long long)(p - raw) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
      p = raw;
    }
    operator_delete_sized(p, n);
  }
  s->length = 0;
  s->capacity = 0xf;
  *(char*)s = 0;
}
