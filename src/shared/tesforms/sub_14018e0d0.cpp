// name: BGSMessage::LookupByName  // src: GUESS (confidence: low) (resolves a string to a form key, looks up the TESForm, then RTTI-casts the result to BGSMessage)
// sub_14018e0d0: look up form by key via sub_140637ab0/sub_1401e5860, RTTI-cast to TESForm->BGSMessage, store to *a2, return sub_140637ab0 result
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14018e0d0_outForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018e0d0_outForm {
    void* message;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018e0d0_outForm) == 0x8, "Struct_14018e0d0_outForm layout");
}
// sub_140637ab0 = BGSLoadGameBuffer::LoadFormID (fills the form key from the name)
// sub_1401e5860 = TESForm::LookupByID
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
// sub_1415a97da is RTDynamicCast
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de460[];

extern "C" bool sub_14018e0d0(BGSLoadGameBuffer* lookupName /* src: GUESS (low) */, Struct_14018e0d0_outForm* outForm /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) (filled by sub_140637ab0, passed to sub_1401e5860)
    bool found = lookupName->ReadTag3(&formKey);  // src: GUESS (medium) (return value is the function result)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    outForm->message = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSMessage_TypeDescriptor, 0);  // src: GUESS (low)
    return found;  // src: GUESS (low)
}
