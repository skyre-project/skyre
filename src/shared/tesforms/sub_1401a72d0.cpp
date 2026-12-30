// name: TES::SetCollisionState  // src: FO4_PDB (order: between 1401a7270 and 1401a8650; position, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 71)
#include "types/TESObjectCELL.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401a72d0_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a72d0_world {
    unsigned char _pad_0[0xC701];
    char enabled;  // C701  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a72d0_world) == 0xC702, "Struct_1401a72d0_world layout");
}

// Opaque_1401a72d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a72d0_unused;

extern "C" char DAT_1432303b8[];
extern "C" char DAT_1421a0598[];
extern "C" char DAT_1420d1bf0;

extern "C" long long sub_1401a72d0(Opaque_1401a72d0_unused* unused /* src: GUESS (high) parameter is never read */, char disable /* src: GUESS (medium) inverted into the stored flag */) {
    TESObjectCELL* cell = (TESObjectCELL*)*(void**)(*(char**)g_tes + 0xC0);  // src: GUESS (medium) global holder slot +0xC0
    Struct_1401a72d0_world* world;  // src: GUESS (low) bhkWorld or fallback value
    if (cell)
        world = (Struct_1401a72d0_world*)cell->GetbhkWorld();  // GetbhkWorld (src: GUESS (low))
    else
        world = (Struct_1401a72d0_world*)*(long long*)*(char**)ExteriorCellSingleton_pInstance;  // fallback world when the cell is missing
    char enabled = disable ^ 1;  // src: GUESS (medium) negation of the disable flag
    if (world)
        world->enabled = enabled;
    bRagdollAnim_RagdollAnim = enabled;
    return (long long)world;  // src: GUESS (low)
}
