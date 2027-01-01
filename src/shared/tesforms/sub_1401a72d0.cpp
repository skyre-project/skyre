// name: TES::SetCollisionState  // src: FO4_PDB (order: between 1401a7270 and 1401a8650; position, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 71)
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1401a72d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a72d0_unused;

extern "C" char DAT_1432303b8[];
extern "C" char DAT_1421a0598[];
extern "C" char DAT_1420d1bf0;

extern "C" long long sub_1401a72d0(Opaque_1401a72d0_unused* unused /* src: GUESS (high) parameter is never read */, char disable /* src: GUESS (medium) inverted into the stored flag */) {
    TESObjectCELL* cell = (TESObjectCELL*)*(void**)(*(char**)g_tes + 0xC0);  // src: GUESS (medium) global holder slot +0xC0
    bhkWorld* world;  // src: GUESS (low) bhkWorld or fallback value
    if (cell)
        world = cell->GetbhkWorld();  // GetbhkWorld (src: GUESS (low))
    else
        world = (bhkWorld*)*(long long*)*(char**)ExteriorCellSingleton_pInstance;  // fallback world when the cell is missing
    char enabled = disable ^ 1;  // src: GUESS (medium) negation of the disable flag
    if (world)
        (*(char*)&world->toggleCollision) = enabled;
    bRagdollAnim_RagdollAnim = enabled;
    return (long long)world;  // src: GUESS (low)
}
