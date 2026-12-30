// name: InitStringRecord  // src: GUESS (confidence: low) (zeroes a string record at *a1+8, copies *a2 or a default string via sub_14010d710, advances cursor 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Init BSStr record at *(a1+8) from *a2 (or Default string), advance cursor by 0x10.
#include "global_names.h"  // global names

namespace {
// Struct_140118770_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140118770_a1 {
    unsigned char _pad_0[0x8];
    char* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140118770_a1) == 0x10, "Struct_140118770_a1 layout");
}

namespace {
// Struct_140118770_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140118770_v3 {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140118770_v3) == 0x10, "Struct_140118770_v3 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" bool sub_140118770(Struct_140118770_a1* array /* src: GUESS (medium) */, const char** source /* src: GUESS (medium) */) {
  Struct_140118770_v3* unk08 = (Struct_140118770_v3*)array->last;
  unk08->text = 0;
  unk08->unk08 = 0;
  const char* chars = *source;
  const char* text = chars ? chars : (const char*)str_Empty_19;
  bool r = BSString_Set_0d710((BSStr*)unk08, text, 0);
  *(unsigned long long*)&array->last += 0x10;
  return r;
}
