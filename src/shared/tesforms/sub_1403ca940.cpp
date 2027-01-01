// name: ParseOutfitFormID  // src: GUESS (confidence: low) (parses a string to a key, looks up a TESForm, RTDynamicCasts it to BGSOutfit, returns parse status)
#include "load_form.h"

extern "C" char desc_1420e2e70[];

// -> false: nothing read; the form is stored cast to the type, or null
extern "C" bool sub_1403ca940(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, desc_1420e2e70);
}
