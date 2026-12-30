// name: BSTArrayBase::EraseElement4  // src: GUESS (confidence: low) (memmoves tail down 4 bytes, decrements end pointer at +8, writes iterator to out)
// sub_14012ef10: vector-like erase(this, out_iter, it): memmove tail down 4 bytes, end -= 4, *out = it, return out

namespace {
// Struct_14012ef10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012ef10_self {
    unsigned char _pad_0[0x8];
    long long last;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14012ef10_self) == 0x10, "Struct_14012ef10_self layout");
}
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void* sub_14012ef10(Struct_14012ef10_self* self, __int64* out, __int64 it) {
  crt_memmove((void*)it, (const void*)(it + 4), (unsigned long long)(self->last - (it + 4)));
  self->last -= 4;
  *out = it;
  return out;
}
