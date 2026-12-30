// name: EffectSetting::HasKeyword  // src: COMMONLIB (vtable slot 0x4: bool HasKeyword(const BGSKeyword* a_keyword) const override)
// sub_14014b510: gate on sub_1401d89e0, table[idx].type==4, then compare a2 to a1->+0x30 (if its byte+0x1a==4).
#include "types/TESForm.h"
#include "types/BGSKeyword.h"
#include "global_names.h"  // global names
#include "types/Struct_g_EffectItem_GetScript_data_el.h"

namespace {
// Struct_14014b510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b510_a1 {
    unsigned char _pad_0[0x30];
    char* linkedForm;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x48];
    int index;                          // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14014b510_a1) == 0x88, "Struct_14014b510_a1 layout");
}
extern "C" char BGSKeywordForm_HasKeyword_d89e0(char*, BGSKeyword*);  // 1401d89e0
extern "C" char DAT_142076030[];

extern "C" char sub_14014b510(Struct_14014b510_a1* form /* src: GUESS (medium) */, BGSKeyword* keyword) {
  char result = BGSKeywordForm_HasKeyword_d89e0((char*)form, keyword);
  if (!result) {
    int idx = form->index;
    if (((Struct_g_EffectItem_GetScript_data_el*)g_EffectItem_GetScript_data)[(long long)idx].unk00 == 4) {
      TESForm* v = (TESForm*)form->linkedForm;
      if (!v || v->formType != 4)
        v = 0;
      return (char)((char*)keyword == (char*)v);
    }
  }
  return result;
}
