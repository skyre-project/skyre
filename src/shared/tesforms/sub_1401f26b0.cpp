// name: TESForm::LookupLevSpellByName  // src: GUESS (confidence: low) (name string resolved to form key, looked up, RTTI-cast to TESLevSpell, stored via out-param)
// sub_1401f26b0: out-key lookup, RTTI cast of the result to TESLevSpell, store to *a2, return bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f26b0_outForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f26b0_outForm {
    void* levSpell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f26b0_outForm) == 0x8, "Struct_1401f26b0_outForm layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e0570[];

extern "C" bool sub_1401f26b0(BGSLoadGameBuffer* lookupName /* src: GUESS (low) */, Struct_1401f26b0_outForm* outForm /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) out-param of sub_140637ab0
    bool found = lookupName->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form; result is stored through the out pointer
    outForm->levSpell = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESLevSpell_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
