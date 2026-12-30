// name: ReadColorFormReference  // src: GUESS (confidence: medium) (reads a tagged form key from the load buffer, looks up the form, dynamic-casts it to BGSColorForm, r)
// Resolves a form key via sub_140637ab0/sub_1401e5860, dynamic-casts it to BGSColorForm, stores the result in *a2, returns the lookup bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_1403ca880_colorForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ca880_colorForm {
    void* colorForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ca880_colorForm) == 0x8, "Struct_1403ca880_colorForm layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* from_obj, long, void* from_type, void* to_type, int);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e6a98[];

extern "C" bool sub_1403ca880(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_1403ca880_colorForm* colorForm /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    bool found = key->ReadTag3(&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    // RTDynamicCast to the BGSColorForm type descriptor pair
    colorForm->colorForm = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e6a98, 0);
    return found;  // src: GUESS (low)
}
