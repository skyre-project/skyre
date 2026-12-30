// name: std_string_equal  // src: GUESS (confidence: medium) (MSVC std::string layout size at +0x10, capacity at +0x18, SSO check, compares sizes then memcmp-styl)
#include <stddef.h>

namespace {
// Struct_140122910_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140122910_a {
    char* leftChars;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char length[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140122910_a) == 0x20, "Struct_140122910_a layout");
}

namespace {
// Struct_140122910_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140122910_b {
    char* rightChars;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned char length[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140122910_b) == 0x20, "Struct_140122910_b layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, size_t n);  // 1415a9804
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140122910(void* Buf1, void* Buf2) {
  Struct_140122910_a* a = (Struct_140122910_a*)Buf1;
  Struct_140122910_b* b = (Struct_140122910_b*)Buf2;
  const char* rightChars = (char*)b;
  if (b->capacity >= 0x10) rightChars = b->rightChars;
  const char* leftChars = (char*)a;
  if (a->capacity >= 0x10) leftChars = a->leftChars;
  size_t n = *(size_t*)&a->length;
  return n == *(size_t*)&b->length && !crt_memcmp(leftChars, rightChars, n);
}
