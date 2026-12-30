// name: PlayerCharacter::LoadFormReference  // src: GUESS (confidence: medium) (reads a bool and form key from the load buffer, looks up the TESForm by key, then RTTI-casts into th)
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_140765f60_outCast: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140765f60_outCast {
    void* faction;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140765f60_outCast) == 0x8, "Struct_140765f60_outCast layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de380[];

extern "C" bool sub_140765f60(BGSLoadGameBuffer* text /* src: GUESS (low) */, Struct_140765f60_outCast* outCast /* src: GUESS (medium) */) {
    unsigned key = 0;  // src: GUESS (medium) key filled by sub_140637ab0
    bool ok = text->ReadTag3((int*)&key);  // src: GUESS (medium) success flag
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) form looked up from key
    outCast->faction = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESFaction_TypeDescriptor, 0);  // RTDynamicCast result
    return ok;
}
