// name: EffectSetting::HasKeyword  // src: COMMONLIB (vtable slot 0x4: bool HasKeyword(const BGSKeyword* a_keyword) const override)
// sub_14014b510: gate on sub_1401d89e0, table[idx].type==4, then compare a2 to a1->+0x30 (if its byte+0x1a==4).
#include "types/TESForm.h"
#include "types/BGSKeyword.h"
#include "global_names.h"  // global names
#include "types/Struct_g_EffectItem_GetScript_data_el.h"
#include "types/EffectSetting.h"
#include "second_base.h"

extern "C" char BGSKeywordForm_HasKeyword_d89e0(char*, BGSKeyword*);  // 1401d89e0
extern "C" char DAT_142076030[];

extern "C" char sub_14014b510(void* basePart /* src: GUESS (medium) */, BGSKeyword* keyword) {
    const WholeObject<EffectSetting, 0x40> self(basePart);  // called through the BGSKeywordForm part at 40
  char result = BGSKeywordForm_HasKeyword_d89e0((char*)basePart, keyword);
  if (!result) {
    int idx = self->data.archetype;
    if (((Struct_g_EffectItem_GetScript_data_el*)g_EffectItem_GetScript_data)[(long long)idx].unk00 == 4) {
      TESForm* v = (TESForm*)self->data.associatedForm;
      if (!v || v->formType != 4)
        v = 0;
      return (char)((char*)keyword == (char*)v);
    }
  }
  return result;
}
