// name: TESForm_ForwardWithFlag  // src: GUESS (confidence: low) (reads two pointer args, gets a byte flag from ref, then tail-calls sub_140468e50 with both values)
// sub_140469070: loads *a2 and *a1, calls sub_140228d30(a1) for a byte flag, then tail-forwards to sub_140468e50.
#include "types/InventoryEntryData.h"
#include "types/TESObjectREFR.h"
#include "types/TESLevItem.h"
#include "types/Actor.h"

namespace {
// Struct_140469070_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140469070_args {
    long long actor;                    // 00  src: GUESS (medium)
    long long candidateData;                    // 08  src: GUESS (medium)
    long long objectList;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140469070_args) == 0x18, "Struct_140469070_args layout");
}

extern "C" char sub_140469070(InventoryEntryData* ref /* src: GUESS (low) */, Struct_140469070_args* args /* src: GUESS (low) */) {
    Actor* a2Value = (Actor*)(args->actor);  // src: GUESS (medium)
    TESLevItem* a1Value = (TESLevItem*)ref->object;  // src: GUESS (medium)
    // sub_140228d30 is InventoryEntryData::HasMatchingExtraList; sub_140468e50 is Actor::EvaluateTargetCandidate
    char flag = ref->HasMatchingExtraList();  // src: GUESS (medium)
    return a2Value->EvaluateTargetCandidate(a1Value, a2Value, (Opaque_140468e50_candidateData*)args->candidateData, (BGSPackageDataObjectList*)args->objectList, flag);
}
