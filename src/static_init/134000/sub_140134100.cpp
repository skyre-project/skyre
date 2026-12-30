// name: VectorEraseElement  // src: GUESS (confidence: medium) (memmoves tail down one 8-byte slot, decrements end pointer at +8, returns the erase position)

namespace {
// Struct_140134100_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140134100_a3 {
    unsigned char _pad_0[0x8];
    unsigned char nextElement[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140134100_a3) == 0x10, "Struct_140134100_a3 layout");
}

namespace {
// Struct_140134100_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140134100_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long last;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140134100_a1) == 0x10, "Struct_140134100_a1 layout");
}
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void** sub_140134100(Struct_140134100_a1* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, Struct_140134100_a3* where /* src: GUESS (medium) */) {
  crt_memmove(where, (char*)&where->nextElement, object->last - (unsigned long long)&where->nextElement);
  object->last -= 8;
  *out = where;
  return out;
}
