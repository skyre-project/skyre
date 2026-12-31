// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with Pathing.cpp.
#include "types/TESObjectCELL.h"
#include "types/Pathing.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_alloc_free.h"
extern "C" unsigned int TESWorldSpace_GetKeyForWorldCoord(void*);  // 14030e860
namespace {
struct IdPair {
    int id;
    int sub;
};
}

// sub_1404dae30  name: Pathing::GetPathingCell  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; Pathing::GetPathingCell: gets the pathing cell for a reference by its world space or cell; MakePathingLocation passes the result on)
// sub_1404dae30 -- under alloc-tag 0x4b: build a {id, sub-id} pair from the object's extra data (sub_1402f3e00 record's
// +0x14, or a fallback record at +0x60, sub-id via sub_14030e860(obj+0x54)) and hand it to sub_1404db240.
unsigned char Pathing::GetPathingCell(TESObjectREFR* obj, void* callbackData /* src: GUESS (low) */) {
    SKD_FN(1404dae30);
    AutoMemContext tag(MC_NM_SYSTEM);
    unsigned char result = 0;  // src: GUESS (medium)
    int recordId = 0;  // src: GUESS (medium)
    IdPair idPair;  // src: GUESS (medium)
    idPair.sub = 0;
    // worldspace record is looked up twice in the original flow; both calls are kept
    if (obj->GetWorldSpace() != 0) recordId = obj->GetWorldSpace()->formID;
    idPair.id = recordId;
    if (recordId == 0) {
        if (obj->parentCell == nullptr) return 0;
        idPair.sub = ((TESObjectCELL*)obj->parentCell)->formID;
    } else {
        idPair.sub = TESWorldSpace_GetKeyForWorldCoord(&obj->data.location);
    }
    result = this->GetPathingCell((int*)&idPair, (long long*)callbackData);
    return result;
}
