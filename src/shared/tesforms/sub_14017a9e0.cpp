// name: BGSLoadGameBuffer::LoadFormID<TESPackage>  // src: FO4_PDB (BGSLoadGameBuffer::LoadFormID<TESPackage>, confidence: high; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 1.0; callees same 2, other 0)
#include "load_form.h"

extern "C" char DAT_1420de2e8[];

// -> false: nothing read; the form is stored as TESPackage, or null if it is none
extern "C" bool sub_14017a9e0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESPackage_TypeDescriptor);
}
