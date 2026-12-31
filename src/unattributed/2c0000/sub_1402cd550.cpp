// name: bhkWorld_UpdateToiPenetrationForCell  // src: GUESS (confidence: medium) (looks a cell up in a table of four cells and their allowed penetration; switches the special collision setting of the bhkWorld on for them and off again when none of them is attached)
// sub_1402cd550: four cells need a special setting of the collision qualities. When one of them is attached the setting is switched
// on; for any other cell it is switched off as soon as none of the four is attached any more.
#include "types/bhkWorld.h"
#include "types/GridCellArray.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
struct TESWorldSpace;

namespace {
struct CellToiPenetration {
    uint32_t cellFormID;    // 00  src: GUESS (high) (compared with the formID of cells)
    float penetrationTois;  // 04  src: GUESS (medium) (becomes hkpWorldCinfo::numToisTillAllowedPenetrationToiForced)
};
static_assert(sizeof(CellToiPenetration) == 0x8, "CellToiPenetration layout");
constexpr size_t kSpecialCellCount = 4;

const uint32_t kCellAttached = 7;  // src: COMMONLIB (TESObjectCELL::CellState::kAttached)
}  // namespace

extern "C" char DAT_1418215b0[];
extern "C" TES* DAT_1432303b8;
extern "C" void bhkWorld_SetToiPenetrationOverride(bool enable, bhkWorld* world, float penetrationTois);  // 1402cd350
extern "C" TESObjectCELL** GridCellArray_Get(GridCellArray* grid, unsigned int x, unsigned int y);  // 140227120
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(TESWorldSpace* o);  // 140311640

static __forceinline bool IsSpecialCell(const TESObjectCELL* cell) {
    const CellToiPenetration* table = (const CellToiPenetration*)Table_PlayerCharacter_UpdateFormFilterState;
    for (size_t i = 0; i < kSpecialCellCount; i++) {
        if (cell->formID == table[i].cellFormID)
            return true;
    }
    return false;
}

extern "C" void sub_1402cd550(bhkWorld* world /* src: GUESS (high) */, TESObjectCELL* cell /* src: GUESS (medium) */) {
    if (!world || !cell)
        return;

    const CellToiPenetration* table = (const CellToiPenetration*)Table_PlayerCharacter_UpdateFormFilterState;
    for (size_t i = 0; i < kSpecialCellCount; i++) {
        if (cell->formID == table[i].cellFormID) {
            if (!world->toiPenetrationOverridden)
                bhkWorld_SetToiPenetrationOverride(true, world, table[i].penetrationTois);
            return;
        }
    }

    if (!world->toiPenetrationOverridden)
        return;

    TES* tes = g_tes;  // src: GUESS (medium)
    if (tes->interiorCell) {
        if (IsSpecialCell(tes->interiorCell))
            return;
    } else {
        GridCellArray* grid = tes->gridCells;
        int noneLeft = 1;
        for (uint32_t x = 0; x < grid->length; x++) {
            for (uint32_t y = 0; y < grid->length && noneLeft == 1; y++) {
                TESObjectCELL* gridCell = *GridCellArray_Get(grid, x, y);
                if (gridCell && gridCell->cellState == kCellAttached)
                    noneLeft = !IsSpecialCell(gridCell);
            }
        }
        if (noneLeft != 1)
            return;
        TESObjectCELL* skyCell = tes->worldSpace ? TESWorldSpace_GetSkyCell(tes->worldSpace) : nullptr;
        if (skyCell && skyCell->cellState == kCellAttached && IsSpecialCell(skyCell))
            return;
    }
    bhkWorld_SetToiPenetrationOverride(false, world, 0.0f);
}
