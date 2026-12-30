// name: TESForm::LoadFormReference  // src: GUESS (confidence: medium) (reads an int key via ReadTag3, resolves it with LookupByID, dynamic-casts the result into the out po)
// sub_14071b3e0: call sub_140637ab0 for an int key, resolve it via sub_1401e5860, dynamic-cast into *a2, return the bool result.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_14071b3e0_outObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071b3e0_outObj {
    void* listForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071b3e0_outObj) == 0x8, "Struct_14071b3e0_outObj layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc358[];

extern "C" bool sub_14071b3e0(BGSLoadGameBuffer* text /* src: GUESS (low) */, Struct_14071b3e0_outObj* outObj /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium) key parsed from text
    bool ok = text->ReadTag3(&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)key);  // src: GUESS (medium) form for key
    // RTDynamicCast of the resolved form into the out pointer's type
    outObj->listForm = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSListForm_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
