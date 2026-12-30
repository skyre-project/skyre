// name: std::vector<void*>::erase  // src: GUESS (confidence: medium) (memmove of tail over one 8-byte slot, end pointer decremented, iterator returned via out-pointer)
// erase one 8-byte element at pos: memmove tail down, end -= 8, *out = pos, return out
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140140930_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140140930_a3 {
    unsigned char _pad_0[0x8];
    unsigned char nextElement[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140140930_a3) == 0x10, "Struct_140140930_a3 layout");
}

namespace {
// Struct_140140930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140140930_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long last;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140140930_a1) == 0x10, "Struct_140140930_a1 layout");
}

extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2

extern "C" void** sub_140140930(Struct_140140930_a1* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, Struct_140140930_a3* where /* src: GUESS (medium) */) {
  crt_memmove(where, (char*)&where->nextElement, (size_t)(object->last - (uint64_t)&where->nextElement));
  object->last -= 8;
  *out = where;
  return out;
}
