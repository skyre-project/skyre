// name: TESForm::LookupTextureSetByTag  // src: GUESS (confidence: low) (parses a tag to a key, looks up the form by ID, dynamic-casts the result to BGSTextureSet, stores it)
// sub_1403ca9a0: query key via sub_140637ab0, resolve form, dynamic_cast to BGSTextureSet, store to *out.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403ca9a0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ca9a0_out {
    void* textureSet;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ca9a0_out) == 0x8, "Struct_1403ca9a0_out layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860: TESForm::LookupByID
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da: RTDynamicCast
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420e04b8[];

extern "C" bool sub_1403ca9a0(BGSLoadGameBuffer* query /* src: GUESS (low) */, Struct_1403ca9a0_out* out /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium) filled by sub_140637ab0
    bool found = query->ReadTag3(&key);  // src: GUESS (medium) status result
    TESForm* form = TESForm_GetFormByNumericID((unsigned)key);  // src: GUESS (medium) resolved form
    out->textureSet = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSTextureSet_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
