// name: StringCopyAppendDot  // src: GUESS (confidence: low) (zeroes an SSO string, reserves size+1, copies other's chars, then appends '.')
// sub_14013b7f0 -- std::string copy-with-suffix: build an empty SSO string in *self, reserve other.size+1,
// append other's characters, then append '.'.
#include "msvc_std.h"

extern "C" void std_string_Reallocate(void* self, unsigned long long n);  // 14013d230
extern "C" void std_string_append_14530(void* self, const char* p, unsigned long long n);  // 140114530
extern "C" void std_string_push_back(void* self, char c);  // 1401143a0

extern "C" char* sub_14013b7f0(msvc::String* self, msvc::String* other) {
  self->size = 0;
  self->capacity = 0xf;
  *(char*)self = 0;
  unsigned long long* psz = (unsigned long long*)&other->size;
  std_string_Reallocate(self, *psz + 1);
  const char* d = (char*)other;
  if (other->capacity >= 0x10) d = (const char*)other->heapChars;
  std_string_append_14530(self, d, *psz);
  std_string_push_back(self, '.');
  return (char*)self;
}
