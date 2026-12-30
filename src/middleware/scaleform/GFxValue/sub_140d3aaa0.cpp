// name: GFxDisplayList::GetCharacterAtDepth  // src: SCALEFORM_SDK (identical code 1.000; declared GFxCharacter * GFxDisplayList::GetCharacterAtDepth(int,bool *))
// sub_140d3aaa0: look up entry by index from sub_140d3ada0, check id at +0x24, return ptr and export flag bit 6 of +0x96
#include "types/Struct_140d3aaa0.h"
extern "C" long long GFxDisplayList_FindDisplayIndex(void*, int, void*);  // 140d3ada0

extern "C" Struct_140d3aaa0* sub_140d3aaa0(void** self, int depth, bool* pisMarkedForRemove) {
    long long idx = GFxDisplayList_FindDisplayIndex(self, depth, pisMarkedForRemove);
    if (idx == -1)
        return 0;
    Struct_140d3aaa0* r = (Struct_140d3aaa0*)((void**)*self)[idx];
    if (r->unk24 != depth)
        return 0;
    if (pisMarkedForRemove)
        *pisMarkedForRemove = ((r->characterFlags) >> 6) & 1;
    return r;
}
