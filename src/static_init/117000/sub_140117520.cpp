// name: BSStringArray::Append  // src: GUESS (confidence: medium) (appends a 16-byte BSString slot at the cursor, falls back to grow helper at capacity)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140117520: append-slot helper; tail-calls sub_140117910 when cursor==end, else inits slot from *a2 (or default) and bumps cursor by 0x10.
#include "types/Struct_1401174c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140117520_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140117520_v3 {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140117520_v3) == 0x10, "Struct_140117520_v3 layout");
}
struct BSStr;
struct Vec;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* std_vector_BSString_Emplace_reallocate(Vec* v, char* where, const BSStr* val);  // 140117910
extern "C" char DAT_141b58020[];

extern "C" char sub_140117520(char* object /* src: GUESS (low) */, char** val /* src: GUESS (medium) */) {
    Struct_1401174c0* const self_ = (Struct_1401174c0*)object;
  Struct_140117520_v3* v3 = (Struct_140117520_v3*)*(char**)&self_->unk08;
  if (*(char**)&self_->unk10 == (char*)v3)
    return (char)(unsigned long long)std_vector_BSString_Emplace_reallocate((Vec*)object, (char*)v3, (const BSStr*)val);
  v3->text = 0;
  v3->unk08 = 0;
  char* string = *val;
  char* chars = str_Empty_19;
  if (string)
    chars = string;
  char result = BSString_Set_0d710((BSStr*)v3, chars, 0);
  *(char**)&self_->unk08 += 0x10;
  return result;
}
