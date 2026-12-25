// name: StringCopyAppendDot  // src: GUESS (confidence: low) (zeroes an SSO string, reserves size+1, copies other's chars, then appends '.')
// sub_14013b7f0 -- std::string copy-with-suffix: build an empty SSO string in *self, reserve other.size+1,
// append other's characters, then append '.'.

namespace {
// Struct_14013b7f0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b7f0_other {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14013b7f0_other) == 0x20, "Struct_14013b7f0_other layout");
}

namespace {
// Struct_14013b7f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b7f0_self {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14013b7f0_self) == 0x20, "Struct_14013b7f0_self layout");
}
extern "C" void std_string_Reallocate(void* self, unsigned long long n);  // 14013d230
extern "C" void std_string_append_14530(void* self, const char* p, unsigned long long n);  // 140114530
extern "C" void std_string_push_back(void* self, char c);  // 1401143a0

extern "C" char* sub_14013b7f0(Struct_14013b7f0_self* self, Struct_14013b7f0_other* other) {
  self->unk10 = 0;
  self->unk18 = 0xf;
  *(char*)self = 0;
  unsigned long long* psz = (unsigned long long*)&other->unk10;
  std_string_Reallocate(self, *psz + 1);
  const char* d = (char*)other;
  if (other->unk18 >= 0x10) d = (const char*)other->unk00;
  std_string_append_14530(self, d, *psz);
  std_string_push_back(self, '.');
  return (char*)self;
}
