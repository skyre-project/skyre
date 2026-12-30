// name: TESForm::LoadEquipSlotRef  // src: GUESS (confidence: medium) (reads a key from the load buffer, looks up the form by ID, dynamic-casts to an equip slot type, stor)
// sub_1406def50: query key via sub_140637ab0, resolve form, dynamic-cast to BGSEquipSlot, store result, return query bool
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406def50_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406def50_outSlot {
    void* equipSlot;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406def50_outSlot) == 0x8, "Struct_1406def50_outSlot layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e93c8[];

extern "C" bool sub_1406def50(BGSLoadGameBuffer* queryKey /* src: GUESS (medium) */, Struct_1406def50_outSlot* outSlot /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) -- out-param of sub_140637ab0
    bool queryOk = queryKey->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to the equip slot type, stored for the caller
    outSlot->equipSlot = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSEquipSlot_TypeDescriptor, 0);
    return queryOk;  // src: GUESS (low)
}
