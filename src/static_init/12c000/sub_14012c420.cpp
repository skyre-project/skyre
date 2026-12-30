// name: PointerVector_Erase  // src: GUESS (confidence: medium) (memmoves tail down one 8-byte slot, decrements end pointer at +8, writes iterator to out-param)
// erase: memmove tail down one pointer slot, decrement end pointer, write out-iterator

namespace {
// Struct_14012c420_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012c420_a1 {
    unsigned char _pad_0[0x8];
    unsigned char last[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14012c420_a1) == 0x10, "Struct_14012c420_a1 layout");
}

namespace {
// Struct_14012c420_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012c420_a3 {
    unsigned char _pad_0[0x8];
    unsigned char nextElement[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14012c420_a3) == 0x10, "Struct_14012c420_a3 layout");
}
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" void** sub_14012c420(Struct_14012c420_a1* object /* src: GUESS (low) */, void** out /* src: GUESS (medium) */, Struct_14012c420_a3* where /* src: GUESS (medium) */) {
  crt_memmove(where, (char*)&where->nextElement, *(size_t*)&object->last - (size_t)&where->nextElement);
  *(size_t*)&object->last -= 8;
  *out = where;
  return out;
}
