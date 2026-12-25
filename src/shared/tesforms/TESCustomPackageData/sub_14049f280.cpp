// name: TESCustomPackageData::GetProcedureTree  // src: FO4_PDB (TESCustomPackageData::GetProcedureTree, exact hash of the masked bytes, unique on both sides)
// sub_14049f280: walk the +0x30 chain (each step via sub_140499c10) until the
// link is null, then return the value at +0x20 of the final node.
#include "types/IProcedureTreeItem.h"
#include "types/TESCustomPackageData.h"
#include "types/TESPackage.h"

extern "C" IProcedureTreeItem* sub_14049f280(TESCustomPackageData* node /* src: GUESS (medium) */) {
    for (;;) {
        TESPackage* next = node->templateParent;  // src: GUESS (medium)
        if (next == nullptr)
            break;
        node = next->GetCustomPackageData();
    }
    return node->procedureTree;
}
