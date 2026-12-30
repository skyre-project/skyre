// name: std::string::erase  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// locals: src: GUESS (confidence: medium) (named from their use)
// std::string-style erase-one-char at iterator (a3); writes resulting iterator to *a2 and returns a2.

namespace {
// Struct_14013a270_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013a270_a1 {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14013a270_a1) == 0x20, "Struct_14013a270_a1 layout");
}
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" void std_String_base_Xran(void);  // 140114ab0

extern "C" char** sub_14013a270(Struct_14013a270_a1* object /* src: GUESS (low) */, char** out /* src: GUESS (medium) */, char* where /* src: GUESS (medium) */)
{
  char* unk00 = (char*)object;
  if (object->unk18 >= 0x10)
    unk00 = object->unk00;
  unsigned long long unk10 = object->length;
  unsigned long long offset = (unsigned long long)(where - unk00);
  if (unk10 < offset)
    std_String_base_Xran();
  unsigned long long eraseCount = 1;
  if (unk10 == offset)
    eraseCount = unk10 - offset;
  char* text = (char*)object;
  if (object->unk18 >= 0x10)
    text = object->unk00;
  unsigned long long newLength = unk10 - eraseCount;
  object->length = newLength;
  crt_memmove(text + offset, text + offset + eraseCount, newLength - offset + 1);
  char* erasedText = (char*)object;
  if (object->unk18 >= 0x10)
    erasedText = object->unk00;
  *out = erasedText + offset;
  return (char**)out;
}
