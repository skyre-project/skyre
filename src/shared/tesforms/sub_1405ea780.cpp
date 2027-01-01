// name: TESForm::ReadFormByKey  // src: GUESS (confidence: low) (reads a tagged key via ReadTag3, resolves it with LookupByID, dynamic-casts the result to an out-for)
#include "load_form.h"

extern "C" char DAT_1420e7c70[];

// -> false: nothing read; the form is stored as BGSSoundDescriptorForm, or null if it is none
extern "C" bool sub_1405ea780(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSSoundDescriptorForm_TypeDescriptor);
}
