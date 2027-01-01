// name: LookupTESKeyByTag  // src: GUESS (confidence: medium) (reads a tag via ReadTag3, resolves the ID through TESForm::LookupByID, dynamic-casts the result to T)
#include "load_form.h"

extern "C" char DAT_1420de188[];

// -> false: nothing read; the form is stored as TESKey, or null if it is none
extern "C" bool sub_14017a880(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESKey_TypeDescriptor);
}
