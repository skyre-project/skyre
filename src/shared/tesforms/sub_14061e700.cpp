// name: BGSLoadGameBuffer::LoadFormID<TESImageSpaceModifier>  // src: LE_MAP (??$LoadFormID@VTESImageSpaceModifier@@@BGSLoadGameBuffer@@QAE_NAAPAVTESImageSpaceModifier@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Calls sub_140637ab0 for a key, looks up the form, dynamic-casts it to TESImageSpaceModifier into *out, returns the bool result.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
struct TESForm;

namespace {
// Struct_14061e700_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061e700_out {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14061e700_out) == 0x8, "Struct_14061e700_out layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* from, void* to, int isRef);  // 1415a97da
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc138[];

extern "C" bool sub_14061e700(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_14061e700_out* out /* src: GUESS (medium) */) {
    unsigned int formKey = 0;  // src: GUESS (medium) -- ID filled by the string lookup
    bool ok = key->ReadTag3((int*)&formKey);  // src: GUESS (low)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    out->unk00 = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc138, 0);  // src: GUESS (low)
    return ok;  // src: GUESS (low)
}
