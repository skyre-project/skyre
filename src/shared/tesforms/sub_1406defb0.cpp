// name: TESForm::ResolveFormReferenceTag  // src: GUESS (confidence: medium) (reads tag via ReadTag3, looks up form by ID, dynamic-casts result into out slot)
// sub_1406defb0: resolve key via sub_140637ab0/sub_1401e5860, dynamic_cast to BGSEquipSlot into *a2, return status.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1406defb0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406defb0_outSlot {
    void* equipSlot;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406defb0_outSlot) == 0x8, "Struct_1406defb0_outSlot layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e93c8[];

extern "C" bool sub_1406defb0(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_1406defb0_outSlot* outSlot /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // src: GUESS (medium) -- filled by the key lookup
    bool resolved = key->ReadTag3((int*)&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    outSlot->equipSlot = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSEquipSlot_TypeDescriptor, 0);
    return resolved;  // src: GUESS (low)
}
