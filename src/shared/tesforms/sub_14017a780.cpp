// name: BGSLoadGameBuffer::LoadFormID<TESFaction>  // src: FO4_PDB (BGSLoadGameBuffer::LoadFormID<TESFaction>, confidence: high; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
#include "load_form.h"

extern "C" char DAT_1420de380[];

// -> false: nothing read; the form is stored as TESFaction, or null if it is none
extern "C" bool sub_14017a780(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESFaction_TypeDescriptor);
}
