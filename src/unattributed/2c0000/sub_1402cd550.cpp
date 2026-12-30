// name: PlayerCharacter::UpdateFormFilterState  // src: GUESS (confidence: low) (filters p2 against a 4-entry key table, scans TES grid/cell lists, calls sub_1402cd350 with flag)
// sub_1402cd550 -- PARTIAL. Filter a form (p2) against a 4-entry {key,float} table at DAT_1418215b0; on a key hit call
// sub_1402cd350(1, p1, value) (or return early when the flag byte at +0xc702 is set). Otherwise, when the flag byte is
// set, scan the global actor/cell lists (DAT_1432303b8 +0x78 / +0xc0 / +0x148) for a matching key and, if none is
// found, call sub_1402cd350(0, p1, 0.0f).
#include "types/Struct_1402cd350.h"
#include "types/GridCellArray.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names
struct TESObjectCELL;
struct TESWorldSpace;

namespace {
// Struct_1402cd550_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402cd550_form {
    unsigned char _pad_0[0x14];
    unsigned int formKind;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1402cd550_form) == 0x18, "Struct_1402cd550_form layout");
}

extern "C" char DAT_1418215b0[];
extern "C" TES* DAT_1432303b8;
extern "C" void sub_1402cd350(unsigned char flag, char* player, float v);
extern "C" char* GridCellArray_Get(char* list, unsigned int a, unsigned int b);  // 140227120
extern "C" TESObjectCELL* TESWorldSpace_GetSkyCell(TESWorldSpace* o);  // 140311640

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1402cd550(Struct_1402cd350* player /* src: GUESS (medium) */, Struct_1402cd550_form* form /* src: GUESS (medium) */) {
    if (!player || !form)
        return;

    unsigned int formKind = form->formKind;  // formID at +0x14 (src: GUESS (low))
    for (unsigned int i = 0; i < 4; i++) {
        if (formKind == *(unsigned int*)(Table_PlayerCharacter_UpdateFormFilterState + (size_t)i * 8)) {
            if (player->unkC702)
                return;
            sub_1402cd350(1, (char*)player, *(float*)(Table_PlayerCharacter_UpdateFormFilterState + (size_t)i * 8 + 4));
            return;
        }
    }

    if (!player->unkC702)
        return;

    TES* tes = g_tes;  // src: GUESS (medium)
    if (tes->interiorCell == nullptr) {
        GridCellArray* gridList = tes->gridCells;  // src: GUESS (low)
        bool allClear = true;  // src: GUESS (low)
        unsigned int cnt = gridList->length;
        if (cnt != 0) {
            unsigned int gridRow = 0;
            do {
                unsigned int gridCol = 0;
                do {
                    if (!allClear)
                        break;
                    TESObjectCELL* entry = (TESObjectCELL*)*(char**)GridCellArray_Get((char*)gridList, gridRow, gridCol);  // src: GUESS (low)
                    if (entry && entry->cellState == 7) {
                        bool matched = false;
                        for (unsigned long long formSlot = 0; formSlot < 0x20; formSlot += 8) {
                            if (entry->formID == *(unsigned int*)(Table_PlayerCharacter_UpdateFormFilterState + formSlot)) {
                                matched = true;
                                break;
                            }
                        }
                        allClear = !matched;
                    }
                    gridCol++;
                    cnt = gridList->length;
                } while (gridCol < cnt);
                gridRow++;
            } while (gridRow < cnt);
            if (!allClear)
                return;
        }
        TESObjectCELL* cell = TESWorldSpace_GetSkyCell(tes->worldSpace);  // src: GUESS (low)
        if (cell && cell->cellState == 7) {
            for (unsigned long long skyFormSlot = 0; skyFormSlot < 0x20; skyFormSlot += 8) {
                if (cell->formID == *(unsigned int*)(Table_PlayerCharacter_UpdateFormFilterState + skyFormSlot))
                    return;
            }
        }
    } else {
        for (unsigned long long skyFormSlot = 0; skyFormSlot < 0x20; skyFormSlot += 8) {
            if (*(unsigned int*)((char*)tes->interiorCell + 0x14) == *(unsigned int*)(Table_PlayerCharacter_UpdateFormFilterState + skyFormSlot))
                return;
        }
    }
    sub_1402cd350(0, (char*)player, 0.0f);
}
