// name: TESForm::ParseFormFromString  // src: GUESS (confidence: medium) (parses key from text, calls LookupByID, RTDynamicCasts result into outForm)
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403caa00_outForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403caa00_outForm {
    void* classForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403caa00_outForm) == 0x8, "Struct_1403caa00_outForm layout");
}

extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e9f50[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860

// Parses a key from the text, looks up the form, and RTDynamicCasts it into *outForm.
extern "C" bool sub_1403caa00(BGSLoadGameBuffer* text /* src: GUESS (low) */, Struct_1403caa00_outForm* outForm /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium)
    bool parsed = text->ReadTag3(&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)key);  // src: GUESS (medium)
    outForm->classForm = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESClass_TypeDescriptor, 0);
    return parsed;  // src: GUESS (low)
}
