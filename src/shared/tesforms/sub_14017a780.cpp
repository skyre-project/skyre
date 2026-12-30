// name: BGSLoadGameBuffer::LoadFormID<TESFaction>  // src: FO4_PDB (BGSLoadGameBuffer::LoadFormID<TESFaction>, confidence: high; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
// sub_14017a780: calls sub_140637ab0 for a key, resolves it via sub_1401e5860, dynamic_casts to TESFaction into *a2, returns the first call's bool.
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14017a780_outFaction: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a780_outFaction {
    void* faction;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a780_outFaction) == 0x8, "Struct_14017a780_outFaction layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de380[];

extern "C" bool sub_14017a780(BGSLoadGameBuffer* self /* src: GUESS (low) */, Struct_14017a780_outFaction* outFaction /* src: GUESS (medium) */) {
    int formKey = 0;  // src: GUESS (medium)
    // ReadTag3: reads the form key out of the load-game buffer
    bool found = self->ReadTag3(&formKey);  // src: GUESS (medium)
    // LookupByID: resolves the key to a live form
    TESForm* form = TESForm_GetFormByNumericID((unsigned)formKey);  // src: GUESS (medium)
    // RTDynamicCast to TESFaction; result stored through the out pointer
    outFaction->faction = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESFaction_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
