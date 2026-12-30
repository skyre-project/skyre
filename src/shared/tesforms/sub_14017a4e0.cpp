// name: TESForm::LookupFormFromText  // src: GUESS (confidence: low) (parses text to a form ID, looks up the form, then RTTI-casts the result to an output pointer)
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017a4e0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a4e0_outPtr {
    void* encounterZone;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a4e0_outPtr) == 0x8, "Struct_14017a4e0_outPtr layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de2a0[];

extern "C" bool sub_14017a4e0(BGSLoadGameBuffer* lookupText /* src: GUESS (low) */, Struct_14017a4e0_outPtr* outPtr /* src: GUESS (low) */) {
    int formId = 0;  // src: GUESS (medium) -- out value of sub_140637ab0, passed on as the form key
    bool ok = lookupText->ReadTag3(&formId);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formId);  // src: GUESS (medium)
    outPtr->encounterZone = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSEncounterZone_TypeDescriptor, 0);  // RTDynamicCast
    return ok;  // src: GUESS (low)
}
