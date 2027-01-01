// name: TESForm::LookupFormFromString  // src: GUESS (confidence: medium) (parses a string into a key, looks up the form by ID, dynamic-casts it to the output type)
#include "load_form.h"

extern "C" char DAT_1420e0550[];

// -> false: nothing read; the form is stored as TESRace, or null if it is none
extern "C" bool sub_1403caa60(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESRace_TypeDescriptor);
}
