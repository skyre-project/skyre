// name: TESForm::LoadEquipSlotRef  // src: GUESS (confidence: medium) (reads a key from the load buffer, looks up the form by ID, dynamic-casts to an equip slot type, stor)
#include "load_form.h"

extern "C" char DAT_1420e93c8[];

// -> false: nothing read; the form is stored as BGSEquipSlot, or null if it is none
extern "C" bool sub_1406def50(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSEquipSlot_TypeDescriptor);
}
