// name: TESGlobal::LookupByKey  // src: GUESS (confidence: medium) (parses formID from key string, looks up TESForm, dynamic-casts result to TESGlobal)
#include "load_form.h"

extern "C" char DAT_1420dcb20[];

// -> false: nothing read; the form is stored as TESGlobal, or null if it is none
extern "C" bool sub_140399ce0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESGlobal_TypeDescriptor);
}
