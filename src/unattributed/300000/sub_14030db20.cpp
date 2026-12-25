// name: TESWorldSpace::GetTerrainManager  // src: GUESS (confidence: high) (terrain manager of the world space, or of its parent when the parent use flag 2 is set)
// sub_14030db20 -- walk the +0x158 parent chain while the +0xA2 bit 1 ("inherit") flag is set,
// then return the +0x90 field of the object reached.  The step goes through an inlined
// "inherited parent" getter (parent if flagged, else null) that re-tests both conditions.
#include "types/TESWorldSpace.h"
#include "types/Struct_14030db20.h"
#include "types/BGSTerrainManager.h"
namespace {
__forceinline char* inheritParent(char* node /* src: GUESS (medium) */) {
    char* parent = (char*)((TESWorldSpace*)node)->parentWorld;  // src: GUESS (low)
    if (parent && (*(unsigned char*)&((TESWorldSpace*)node)->parentUseFlags & 2)) return parent;
    return 0;
}
}
extern "C" BGSTerrainManager* sub_14030db20(TESWorldSpace* self /* src: GUESS (medium) */) {
    while (self->parentWorld && ((*(uint8_t*)&self->parentUseFlags) & 2))
        self = (TESWorldSpace*)inheritParent((char*)self);
    return self->terrainManager;
}
