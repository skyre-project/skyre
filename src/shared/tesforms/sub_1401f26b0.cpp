// name: TESForm::LookupLevSpellByName  // src: GUESS (confidence: low) (name string resolved to form key, looked up, RTTI-cast to TESLevSpell, stored via out-param)
#include "load_form.h"

extern "C" char DAT_1420e0570[];

// -> false: nothing read; the form is stored as TESLevSpell, or null if it is none
extern "C" bool sub_1401f26b0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESLevSpell_TypeDescriptor);
}
