// name: TESForm::LookupFormFromText  // src: GUESS (confidence: low) (parses text to a form ID, looks up the form, then RTTI-casts the result to an output pointer)
#include "load_form.h"

extern "C" char DAT_1420de2a0[];

// -> false: nothing read; the form is stored as BGSEncounterZone, or null if it is none
extern "C" bool sub_14017a4e0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSEncounterZone_TypeDescriptor);
}
