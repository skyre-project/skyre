// name: Papyrus_Actor_GetRelationshipRank  // src: EXE (Papyrus native registration "Actor"."GetRelationshipRank")
// Returns the relationship-rank table entry for two actors; logs an error via vtable when the second actor is None.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESNPC.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct TESNPC;
extern "C" char DAT_14209a548[];
extern "C" unsigned int BGSRelationship_GetRelationshipLevel_a4e00(const TESNPC* a, const TESNPC* b);  // 1403a4e00

extern "C" int sub_140a01190(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int logLevel /* src: GUESS (low) */, Actor* actorA /* src: GUESS (medium) */, Actor* actorB /* src: GUESS (medium) */) {
    if (actorB) {
        TESNPC* lhsActor = (TESNPC*)(*(void**)&actorA->data.objectReference);  // src: GUESS (medium)
        if (lhsActor) {
            TESNPC* rhsActor = (TESNPC*)(*(void**)&actorB->data.objectReference);  // src: GUESS (medium)
            if (rhsActor) {
                int rankIndex = BGSRelationship_GetRelationshipLevel_a4e00(lhsActor, rhsActor);  // src: GUESS (medium)
                return ((int*)BGSRelationship_iNumericValueForRelationShip)[rankIndex];
            }
        }
    } else {
        // Slot 2 of the sink's vtable reports the error; the rank falls back to entry 4.
        self->PostErrorToLogger_2("Cannot determine relationship rank with a None actor", logLevel, 2);
    }
    return ((int*)BGSRelationship_iNumericValueForRelationShip)[4];
}
