// name: BGSLocation::ReadFormReference  // src: GUESS (confidence: low) (reads a tag from the load buffer, resolves the form ID via LookupByID, then dynamic-casts into the o)
#include "load_form.h"

extern "C" char DAT_1420de438[];

// -> false: nothing read; the form is stored as BGSKeyword, or null if it is none
extern "C" bool sub_14029bfd0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSKeyword_TypeDescriptor);
}
