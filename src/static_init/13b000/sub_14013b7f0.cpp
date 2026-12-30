// name: StringCopyAppendDot  // src: GUESS (confidence: low) (zeroes an SSO string, reserves size+1, copies other's chars, then appends '.')
// sub_14013b7f0 -- std::string copy-with-suffix: build an empty SSO string in *self, reserve other.size+1,
// append other's characters, then append '.'.

namespace {
// Struct_14013b7f0_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b7f0_other {
    char* chars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char length[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013b7f0_other) == 0x20, "Struct_14013b7f0_other layout");
}

namespace {
// Struct_14013b7f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b7f0_self {
    unsigned char _pad_0[0x10];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013b7f0_self) == 0x20, "Struct_14013b7f0_self layout");
}
extern "C" void std_string_Reallocate(void* self, unsigned long long n);  // 14013d230
extern "C" void std_string_append_14530(void* self, const char* p, unsigned long long n);  // 140114530
extern "C" void std_string_push_back(void* self, char c);  // 1401143a0

extern "C" char* sub_14013b7f0(Struct_14013b7f0_self* self, Struct_14013b7f0_other* other) {
  self->length = 0;
  self->capacity = 0xf;
  *(char*)self = 0;
  unsigned long long* psz = (unsigned long long*)&other->length;
  std_string_Reallocate(self, *psz + 1);
  const char* d = (char*)other;
  if (other->capacity >= 0x10) d = (const char*)other->chars;
  std_string_append_14530(self, d, *psz);
  std_string_push_back(self, '.');
  return (char*)self;
}
