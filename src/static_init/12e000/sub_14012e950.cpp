// name: std::string::erase  // src: GUESS (confidence: high) (clamps n to remaining size, shrinks size field, memmoves tail with terminator, throws out_of_range w)
// sub_14012e950 -- std::string::erase(pos, n): clamp n to the remaining length, shrink the size and memmove the tail
// (including the terminator) down; throws out_of_range (sub_140114ab0) when pos > size.
#include "types/Struct_14012e950.h"
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" __declspec(noreturn) void std_String_base_Xran();
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" char* sub_14012e950(Struct_14012e950* self, size_t pos, size_t n) {
  unsigned long long size = self->unk10;
  if (pos > size) std_String_base_Xran();
  if (size - pos < n) n = size - pos;
  char* base = (char*)self;
  if (self->unk18 > 0xf) base = (*(char**)&self->unk00);
  self->unk10 = size - n;
  crt_memmove(base + pos, base + pos + n, size - n - pos + 1);
  return (char*)self;
}
