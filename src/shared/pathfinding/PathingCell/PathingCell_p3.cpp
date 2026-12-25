// PathingCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingCell.h
#include "types/PathingCell.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Pathing;
extern "C" Pathing* DAT_1431df208;
extern "C" char* Pathing_GetFormByNumericID(void*, unsigned);  // 1404db7d0

// sub_1404e02b0  name: PathingCell::GetInteriorCell  // src: FO4_PDB (PathingCell::GetInteriorCell, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1404e02b0 -- if +0x10 is zero, look up the form id at +0x14 and return it when it is type 0x3c, else null.
TESForm* PathingCell::GetWaterForm() {
    SKD_FN(1404e02b0);
    TESForm* found = 0;  // src: GUESS (high)
    if (((this->pathingCellInfo.unk00)) == 0) {  // formFlags tested as raw int, kept to match codegen
        TESForm* entry = (TESForm*)Pathing_GetFormByNumericID(Pathing_pInstance, (this->pathingCellInfo.unk04));  // src: GUESS (medium)
        if (entry != 0 && entry->formType == 0x3c) found = entry;  // 0x3c is the wanted this type
    }
    return found;  // src: GUESS (low)
}
