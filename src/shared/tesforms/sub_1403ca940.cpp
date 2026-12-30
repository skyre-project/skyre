// name: ParseOutfitFormID  // src: GUESS (confidence: low) (parses a string to a key, looks up a TESForm, RTDynamicCasts it to BGSOutfit, returns parse status)
// sub_1403ca940: looks up a form by key, dynamic_casts it to BGSOutfit, stores result in *a2, returns the bool status.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"

namespace {
// Struct_1403ca940_outForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403ca940_outForm {
    void* outfit;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403ca940_outForm) == 0x8, "Struct_1403ca940_outForm layout");
}
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420e2e70[];
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* fromDesc, void* toDesc, int flags);  // 1415a97da: RTDynamicCast
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860

extern "C" bool sub_1403ca940(BGSLoadGameBuffer* formKeyStr /* src: GUESS (low) */, Struct_1403ca940_outForm* outForm /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium) parsed out-param of sub_140637ab0
    bool status = formKeyStr->ReadTag3(&key);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) lookup result
    // RTDynamicCast to BGSOutfit; result written to caller's slot
    outForm->outfit = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e2e70, 0);
    return status;  // src: GUESS (low)
}
