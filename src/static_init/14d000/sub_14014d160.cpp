// name: EffectSettingCollection::SortByName  // src: FO4_PDB (order: between 14014b6d0 and 14014d420; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 92, here 92)
// Comparison function for sorting forms by their full name.
#include <string.h>
#include "types/TESFullName.h"

namespace {
const int kFullNameOffset = 0x20;   // of the TESFullName part in the form

__forceinline const char* FullNameOf(void* form) {
    return ((TESFullName*)((char*)form + kFullNameOffset))->GetFullName();
}
}

extern "C" int sub_14014d160(void* a, void* b) {
    const char* nameB = FullNameOf(b);
    const char* nameA = FullNameOf(a);
    return strcmp(nameA, nameB);
}
