// name: BGSLoadGameBuffer::LoadFormID<TESPackage>  // src: FO4_PDB (BGSLoadGameBuffer::LoadFormID<TESPackage>, confidence: high; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// sub_14017a9e0: calls sub_140637ab0 for a key, resolves it via sub_1401e5860, dynamic-casts to TESForm/TESPackage into *a2, returns the first call's bool.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14017a9e0_outForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a9e0_outForm {
    void* package;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a9e0_outForm) == 0x8, "Struct_14017a9e0_outForm layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de2e8[];

extern "C" bool sub_14017a9e0(BGSLoadGameBuffer* self /* src: GUESS (medium) */, Struct_14017a9e0_outForm* outForm /* src: GUESS (medium) */) {
    unsigned int formId = 0;  // out-param of sub_140637ab0 (src: GUESS (low))
    bool ok = self->ReadTag3((int*)&formId);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    outForm->package = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESPackage_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
