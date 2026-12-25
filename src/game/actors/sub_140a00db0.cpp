// name: Papyrus_Actor_HasParentRelationship  // src: EXE (Papyrus native registration "Actor"."HasParentRelationship")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/BGSRelationship.h"
#include "global_names.h"  // global names
extern "C" char DAT_141995560[];

extern "C" bool sub_140a00db0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int messageId /* src: GUESS (low) */, Actor* actorA /* src: GUESS (medium) */, Actor* actorB /* src: GUESS (medium) */) {
    if (actorB) {
        BGSRelationship* baseA = (BGSRelationship*)*(char**)&actorA->data.objectReference;  // src: GUESS (medium)
        // BGSRelationship::GetRelationship(baseA, baseB) returns a record whose +0x20 is the owner form
        BGSRelationship* relationship = baseA->GetRelationship((TESBoundObject*)*(char**)&actorB->data.objectReference);  // src: GUESS (medium)
        return relationship && (long long)relationship->npc1 == (long long)baseA;
    } else {
        // actorB is null: report the failure through owner's vtable slot 2
        self->PostErrorToLogger_2(str_CannotCheckIfAnActorHasAParentRelationship, messageId, 2);
        return 0;
    }
}
