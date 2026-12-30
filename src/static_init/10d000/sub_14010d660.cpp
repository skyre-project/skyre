// name: BSString::BSString  // src: GUESS (confidence: medium) (zeroes a 16-byte string struct, falls back to a default empty string, then calls an assign helper an)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14010d660_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010d660_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010d660_a1) == 0x10, "Struct_14010d660_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" void* sub_14010d660(Struct_14010d660_a1* self, const char** source /* src: GUESS (medium) */) {
  self->unk00 = 0;
  self->unk08 = 0;
  const char* chars = *source;
  const char* text = str_Empty_19;
  if (chars) text = chars;
  BSString_Set_0d710((BSStr*)self, text, 0);
  return self;
}
