// name: TESForm::LookupFormFromIDString  // src: GUESS (confidence: medium) (parses ID text to key, looks up form, RTTI-casts into out pointer, returns parse result)
#include "load_form.h"

extern "C" char DAT_1420dcb20[];

// -> false: nothing read; the form is stored as TESGlobal, or null if it is none
extern "C" bool sub_14017a820(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESGlobal_TypeDescriptor);
}
