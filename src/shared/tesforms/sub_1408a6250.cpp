// name: ResolveRefFromLoadTag  // src: GUESS (confidence: low) (reads a tag via ReadTag3, looks up form by handle, RTTI-casts result, stores to outRef)
// sub_1408a6250: resolve form from handle via sub_140637ab0/sub_1401e5860, RTTI-cast to TESObjectREFR, store to *a2.
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
struct TESForm;

namespace {
// Struct_1408a6250_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a6250_outRef {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a6250_outRef) == 0x8, "Struct_1408a6250_outRef layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];

extern "C" TESObjectREFR* sub_1408a6250(BGSLoadGameBuffer* lookupKey /* src: GUESS (low) */, Struct_1408a6250_outRef* outRef /* src: GUESS (medium) */) {
    int handle = 0;  // src: GUESS (medium)
    lookupKey->ReadTag3(&handle);
    TESForm* form = TESForm_GetFormByNumericID(handle);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)
    outRef->ref = ref;
    return ref;  // src: GUESS (low)
}
