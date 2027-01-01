// name: TESAmmo_LookupByEditorID  // src: GUESS (confidence: medium) (resolves editor-ID string to form ID, looks up TESForm, dynamic-casts result to ammo type)
#include "load_form.h"

extern "C" char DAT_1420de2c8[];

// -> false: nothing read; the form is stored as TESAmmo, or null if it is none
extern "C" bool sub_14017a660(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESAmmo_TypeDescriptor);
}
