// name: BGSLocation::FindByName  // src: GUESS (confidence: low) (resolves a name to a form key, looks up the form, dynamic-casts the result to BGSLocation, returns f)
#include "load_form.h"

extern "C" char DAT_1420e4318[];

// -> false: nothing read; the form is stored as BGSLocation, or null if it is none
extern "C" bool sub_1403dd450(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSLocation_TypeDescriptor);
}
