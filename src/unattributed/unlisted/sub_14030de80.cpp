// name: TESWorldSpace::GetDefaultWaterHeight  // src: FO4_PDB (order: between 14030de30 and 14030e050; same size, bytes alike, no other candidate close; FO4 size 55, here 55)
// sub_14030de80 - follow the +0x158 link chain while the +0xa2 flag bit 0 is set, then read
// the float at +0x214 of the final element.
#include "types/TESWorldSpace.h"
namespace {
__forceinline char* link(TESWorldSpace* node /* src: GUESS (medium) */) {
    char* next = (char*)((TESWorldSpace*)node)->parentWorld;  // src: GUESS (medium)
    return (next && (*(char*)&node->parentUseFlags & 1)) ? next : 0;
}
}

extern "C" float sub_14030de80(TESWorldSpace* self /* src: GUESS (medium) */) {
    // Walk to the end of the chain; the last element holds the value.
    while (link(self))
        self = (TESWorldSpace*)link(self);
    return self->defaultWaterHeight;
}
