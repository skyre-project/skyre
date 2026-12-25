// PathingCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingCell.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathingCell.cpp.
#include "types/TESForm.h"
#include "types/TESWorldSpace.h"
#include "types/PathingCell.h"
#include "types/TESObjectCELL.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct TESWorldSpace;
struct Pathing;
extern "C" char* Pathing_GetFormByNumericID(void*, unsigned);  // 1404db7d0
extern "C" char* sub_1404e08c0(TESWorldSpace*, unsigned int);
extern "C" Pathing* DAT_1431df208;

// sub_1404e0340  name: PathingCell::GetCell  // src: LE_MAP (?GetCell@PathingCell@@QBEPAVTESObjectCELL@@XZ, matched by call graph: the one unmatched callee of a matched caller)
// sub_1404e0340 -- resolve a form ref {kind +0x10, id +0x14} via the form table (sub_1404db7d0(DAT_1431df208, id)): kind 0 -> the
// form if its type byte is 0x3c; else the form at +0x10 must be type 0x47 and the result is sub_1404e08c0(thatForm, id).
TESObjectCELL* PathingCell::GetCell() {
    SKD_FN(1404e0340);
    if (this->pathingCellInfo.unk00 != 0) {
        TESForm* form = (TESForm*)Pathing_GetFormByNumericID(Pathing_pInstance, this->pathingCellInfo.unk00);  // src: GUESS (medium) [retyped form -> TESForm: GUESS (confidence: medium), read off the code]
        if (form) {
            TESWorldSpace* kindForm = (TESWorldSpace*)((form->formType == 0x47) ? form : 0);  // src: GUESS (medium)
            if (kindForm) return (TESObjectCELL*)sub_1404e08c0(kindForm, this->pathingCellInfo.unk04);
        }
    } else {
        TESForm* form = (TESForm*)Pathing_GetFormByNumericID(Pathing_pInstance, this->pathingCellInfo.unk04);  // src: GUESS (medium)
        if (form) return (TESObjectCELL*)((form->formType == 0x3c) ? form : 0);
    }
    return nullptr;
}
