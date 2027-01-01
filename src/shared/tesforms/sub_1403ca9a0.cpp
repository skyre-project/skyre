// name: TESForm::LookupTextureSetByTag  // src: GUESS (confidence: low) (parses a tag to a key, looks up the form by ID, dynamic-casts the result to BGSTextureSet, stores it)
#include "load_form.h"

extern "C" char DAT_1420e04b8[];

// -> false: nothing read; the form is stored as BGSTextureSet, or null if it is none
extern "C" bool sub_1403ca9a0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSTextureSet_TypeDescriptor);
}
