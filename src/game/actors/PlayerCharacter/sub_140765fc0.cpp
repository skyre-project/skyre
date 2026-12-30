// name: PlayerCharacter::LoadPerkReference  // src: GUESS (confidence: low) (parses a tag into a form ID, looks up the form, RTTI-casts it to a perk, stores via out-pointer)
// sub_140765fc0: lookup by key, RTTI-cast result (TESForm -> BGSPerk), store via out-ptr, return flag
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
struct TESForm;

namespace {
// Struct_140765fc0_outPerk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765fc0_outPerk {
    void* perk;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140765fc0_outPerk) == 0x8, "Struct_140765fc0_outPerk layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860: TESForm::LookupByID
extern "C" void* RTDynamicCast_a97da(void* obj, long delta, void* from, void* to, int isRef);  // 1415a97da: RTDynamicCast
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc168[];

extern "C" bool sub_140765fc0(BGSLoadGameBuffer* key /* src: GUESS (low) */, Struct_140765fc0_outPerk* outPerk /* src: GUESS (medium) */) {
    uint32_t formKey = 0;  // src: GUESS (medium) -- filled by sub_140637ab0, then used as lookup key
    bool parsed = key->ReadTag3((int*)&formKey);  // src: GUESS (medium) -- success flag, returned
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) -- looked-up form
    outPerk->perk = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc168, 0);
    return parsed;  // src: GUESS (low)
}
