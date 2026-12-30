// name: BGSLocation::ReadFormReference  // src: GUESS (confidence: low) (reads a tag from the load buffer, resolves the form ID via LookupByID, then dynamic-casts into the o)
// sub_14029bfd0: lookup key via sub_140637ab0, map via sub_1401e5860, dynamic-cast result into *a2, return bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14029bfd0_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029bfd0_outPtr {
    void* keyword;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029bfd0_outPtr) == 0x8, "Struct_14029bfd0_outPtr layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de438[];

extern "C" bool sub_14029bfd0(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_14029bfd0_outPtr* outPtr /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // out-param of sub_140637ab0 (src: GUESS (low))
    bool found = key->ReadTag3((int*)&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    outPtr->keyword = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSKeyword_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
