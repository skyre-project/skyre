// name: TESForm::ParseFormFromString  // src: GUESS (confidence: medium) (parses key from text, calls LookupByID, RTDynamicCasts result into outForm)
#include "load_form.h"

extern "C" char DAT_1420e9f50[];

// -> false: nothing read; the form is stored as TESClass, or null if it is none
extern "C" bool sub_1403caa00(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESClass_TypeDescriptor);
}
