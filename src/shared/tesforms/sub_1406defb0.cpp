// name: TESForm::ResolveFormReferenceTag  // src: GUESS (confidence: medium) (reads tag via ReadTag3, looks up form by ID, dynamic-casts result into out slot)
#include "load_form.h"

extern "C" char DAT_1420e93c8[];

// -> false: nothing read; the form is stored as BGSEquipSlot, or null if it is none
extern "C" bool sub_1406defb0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSEquipSlot_TypeDescriptor);
}
