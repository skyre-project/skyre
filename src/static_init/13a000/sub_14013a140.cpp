// name: std::string::find_first_of  // src: GUESS (confidence: high) (builds 256-entry membership table from set bytes, scans string from pos returning index or -1)
// sub_14013a140 -- std::string::find_first_of(const char* set, size_t pos): `set` is NUL-terminated
// (strlen loop); builds a 256-entry membership table of its bytes (memset sub_1415a97f8) and returns the
// index (from the string start) of the first byte at/after `pos` that is in the set, or (size_t)-1.
// String layout: SSO buffer/pointer at +0 (inline when capacity +0x18 < 16), size +0x10.

namespace {
// Struct_14013a140_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013a140_str {
    char* chars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long size;           // 10  src: GUESS (low)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013a140_str) == 0x20, "Struct_14013a140_str layout");
}
typedef unsigned long long u64;
extern "C" void* crt_memset(void*, int, u64);  // 1415a97f8: memset

extern "C" long long sub_14013a140(Struct_14013a140_str* str, const unsigned char* set, u64 pos) {
  long long n = -1;
  do {
    ++n;
  } while (set[n] != 0);
  const char* data = (char*)str;
  if ((u64)str->capacity >= 0x10) data = (const char*)str->chars;
  u64 size = (u64)str->size;
  if (n != 0 && pos < size) {
    char table[256];
    crt_memset(table, 0, 0x100);
    if (set > set + n) n = 0;
    const unsigned char* it = set;
    if (n != 0) {
      const unsigned char* nx;
      do {
        nx = it + 1;
        table[*it] = 1;
        it = nx;
      } while ((long long)nx - (long long)set != n);
    }
    for (const unsigned char* p = (const unsigned char*)data + pos; p < (const unsigned char*)(size + (long long)data); p = p + 1) {
      if (table[*p] != 0) return (long long)p - (long long)data;
    }
  }
  return -1;
}
