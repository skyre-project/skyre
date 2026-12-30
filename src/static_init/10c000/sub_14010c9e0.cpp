// name: PushBackElement  // src: GUESS (confidence: low) (appends 0x20-byte element at cur when not full, else takes grow path via sub_14010e7e0; advances cur)

namespace {
// Struct_14010c9e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14010c9e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14010c9e0_a1) == 0x18, "Struct_14010c9e0_a1 layout");
}
typedef unsigned long long u64;
struct Vec;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0

// Vec: +0x08 = cur, +0x10 = end; append-or-advance helper
extern "C" void* sub_14010c9e0(Vec* object /* src: GUESS (low) */, u64* source /* src: GUESS (medium) */) {
  if (*(u64*)&((Struct_14010c9e0_a1*)object)->capacityEnd == *(u64*)&((Struct_14010c9e0_a1*)object)->end)
    return std_vector_std_string_Emplace_reallocate_0e7e0(object, *(char**)&((Struct_14010c9e0_a1*)object)->end, source);
  void* r = std_string_ctor_0cbc0(*(u64**)&((Struct_14010c9e0_a1*)object)->end, source);
  *(u64*)&((Struct_14010c9e0_a1*)object)->end += 0x20;
  return r;
}
