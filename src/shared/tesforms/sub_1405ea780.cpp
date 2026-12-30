// name: TESForm::ReadFormByKey  // src: GUESS (confidence: low) (reads a tagged key via ReadTag3, resolves it with LookupByID, dynamic-casts the result to an out-for)
// sub_1405ea780: call sub_140637ab0 for a key, resolve it via sub_1401e5860, dynamic-cast into *a2, return bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_1405ea780_outForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ea780_outForm {
    void* soundDescriptor;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ea780_outForm) == 0x8, "Struct_1405ea780_outForm layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e7c70[];

extern "C" bool sub_1405ea780(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_1405ea780_outForm* outForm /* src: GUESS (medium) */) {
    unsigned formId = 0;  // src: GUESS (medium) out-param of sub_140637ab0
    bool found = key->ReadTag3((int*)&formId);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) form lookup by id
    // RTDynamicCast to the type given by the DAT_ type-info pair
    outForm->soundDescriptor = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSSoundDescriptorForm_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
