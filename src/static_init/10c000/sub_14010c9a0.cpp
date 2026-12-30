// name: BSTArray::push_back  // src: GUESS (confidence: medium) (appends a 0x20-byte element at the cursor; grows via insert when full)
// sub_14010c9a0: if cursor==end, tail-call sub_14010e7e0 insert; else call sub_14010cbc0 on cursor and advance cursor by 0x20.

namespace {
// Struct_14010c9a0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010c9a0_base {
    unsigned char _pad_0[0x8];
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14010c9a0_base) == 0x18, "Struct_14010c9a0_base layout");
}
typedef unsigned long long u64;
struct Vec;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0

extern "C" char* sub_14010c9a0(Vec* strings /* src: GUESS (medium) */, const void* val /* src: GUESS (medium) */) {
  Struct_14010c9a0_base* base = (Struct_14010c9a0_base*)strings;
  if ((u64)base->capacityEnd == (u64)base->end)
    return std_vector_std_string_Emplace_reallocate_0e7e0(strings, (char*)base->end, val);
  u64* result = ((u64* (*)(u64*))std_string_ctor_0cbc0)((u64*)base->end);
  *(u64*)&base->end += 0x20;
  return (char*)result;
}
