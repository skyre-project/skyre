// name: TESWorldSpace::LookupByEditorID  // src: GUESS (confidence: medium) (reads a key string, resolves it to a form, RTTI-casts to TESWorldSpace into an out-pointer, returns )
#include "load_form.h"

extern "C" char DAT_1420de138[];

// -> false: nothing read; the form is stored as TESWorldSpace, or null if it is none
extern "C" bool sub_140313b50(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESWorldSpace_TypeDescriptor);
}
