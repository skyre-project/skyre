// name: TESIdleForm::LookupIdleFormByKey  // src: GUESS (confidence: low) (resolves a key via ReadTag3 and LookupByID, then RTTI-casts the result to TESIdleForm)
// sub_14071b380: looks up a form via sub_140637ab0/sub_1401e5860, dynamic-casts it to TESIdleForm, stores result in *a2, returns the lookup bool.
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14071b380_outIdleForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071b380_outIdleForm {
    void* idleForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071b380_outIdleForm) == 0x8, "Struct_14071b380_outIdleForm layout");
}

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dfd60[];
extern "C" char DAT_1420db9f8[];

extern "C" bool sub_14071b380(BGSLoadGameBuffer* lookupKey /* src: GUESS (low) */, Struct_14071b380_outIdleForm* outIdleForm /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool found = lookupKey->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to TESIdleForm
    outIdleForm->idleForm = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESIdleForm_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
