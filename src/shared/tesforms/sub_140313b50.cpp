// name: TESWorldSpace::LookupByEditorID  // src: GUESS (confidence: medium) (reads a key string, resolves it to a form, RTTI-casts to TESWorldSpace into an out-pointer, returns )
// sub_140313b50: resolve key via sub_140637ab0, look up form, RTTI-cast to TESWorldSpace into *a2, return flag.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140313b50_outWorldSpace: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140313b50_outWorldSpace {
    void* worldSpace;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140313b50_outWorldSpace) == 0x8, "Struct_140313b50_outWorldSpace layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de138[];

extern "C" bool sub_140313b50(BGSLoadGameBuffer* editorKey /* src: GUESS (medium) */, Struct_140313b50_outWorldSpace* outWorldSpace /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium) -- filled by sub_140637ab0
    bool found = editorKey->ReadTag3(&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // TESForm::LookupByID  // src: GUESS (medium) -- form lookup by key
    outWorldSpace->worldSpace = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESWorldSpace_TypeDescriptor, 0);  // RTTI cast to TESWorldSpace
    return found;  // src: GUESS (low)
}
