// name: Pathing::MakePathingLocation  // src: LE_MAP (?MakePathingLocation@Pathing@@QAE?AVBSPathingLocation@@ABVNiPoint3@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.0, gap 9.9)
// sub_1404d7410 -- run two helpers sharing a ref-counted out object; release it; return location
#include "types/BSPathingLocation.h"
#include "types/NiPoint3.h"
#include "types/TESObjectCELL.h"
#include "types/Pathing.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_guards.h"

extern "C" void BSPathingLocation_ctor_b6810(BSPathingLocation* b, void* c, void** out);  // 1411b6810

extern "C" void* sub_1404d7410(Pathing* self, BSPathingLocation* location /* src: GUESS (medium) */, NiPoint3* c, TESObjectREFR* ref /* src: GUESS (high) */) {
    RefP8 holder;  // src: GUESS (low)
    void** out = &holder.p;
    TESObjectCELL* cell = ref->parentCell;  // src: GUESS (low)
    TESWorldSpace* worldSpace = ref->GetWorldSpace();  // src: GUESS (medium)
    self->GetPathingCell(c, cell, worldSpace, out);  // src: GUESS (low)
    BSPathingLocation_ctor_b6810(location, c, out);  // src: GUESS (low)
    return location;  // src: GUESS (low)
}
