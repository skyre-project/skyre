// name: Papyrus_Actor_HasAssociation  // src: EXE (Papyrus native registration "Actor"."HasAssociation")
// sub_140a00c60: check whether an actor's association matches a given type (None-association guard)
#include "types/Actor.h"
#include "types/BGSAssociationType.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSRelationship.h"
struct BGSAssociationType;
struct TESNPC;
extern "C" bool TESNPC_HasAssociationType(TESNPC* self, BGSAssociationType* target);  // 1403bed00

extern "C" char sub_140a00c60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int msgArg /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, BGSAssociationType* assocType /* src: GUESS (medium) */, Actor* otherActor /* src: GUESS (medium) */) {
    if (assocType) {
        BGSRelationship* actorAssoc = (BGSRelationship*)actor->data.objectReference;  // src: GUESS (medium)
        if (!otherActor)
            return TESNPC_HasAssociationType((TESNPC*)actorAssoc, assocType);
        // Relationship record keeps its association type at +0x30
        BGSRelationship* relationship = actorAssoc->GetRelationship((TESBoundObject*)*(char**)&otherActor->data.objectReference);  // src: GUESS (medium)
        if (relationship && ((char*)assocType) == (char*)relationship->assocType)
            return 1;
    } else {
        // Report the error through the logger's vtable message slot
        self->PostErrorToLogger_2("Cannot check if an actor has a None association type", msgArg, 2);
    }
    return 0;
}
