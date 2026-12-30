// name: ReadCellFormReference  // src: GUESS (confidence: low) (reads a tag from a buffer, looks up the form by key, dynamic-casts it to TESObjectCELL, returns succ)
// Looks up a form by key via sub_140637ab0/sub_1401e5860, dynamic-casts it to TESObjectCELL, stores it in *a2, returns the lookup success flag.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_140449520_outCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140449520_outCell {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140449520_outCell) == 0x8, "Struct_140449520_outCell layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de160[];

extern "C" bool sub_140449520(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_140449520_outCell* outCell /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // src: GUESS (medium)
    bool success = key->ReadTag3((int*)&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    outCell->cell = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectCELL_TypeDescriptor, 0);  // RTDynamicCast to TESObjectCELL (src: GUESS (low))
    return success;  // src: GUESS (low)
}
