// name: Papyrus_Actor_HasFamilyRelationship  // src: EXE (Papyrus native registration "Actor"."HasFamilyRelationship")
// sub_140a00cd0: if a4 null -> sub_1403bed50(a3->+0x40); else p=sub_1403a5290(a3->+0x40,a4->+0x40); return p && sub_1403a4b80(p)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/BGSRelationship.h"
struct BGSRelationship;
struct TESNPC;

// Opaque_140a00cd0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00cd0_unusedArg2;
extern "C" bool BGSRelationship_GetFamilyRelationship(BGSRelationship* p);  // 1403a4b80
extern "C" bool TESNPC_HasFamilyRelationship(TESNPC* p);  // 1403bed50

extern "C" char sub_140a00cd0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a00cd0_unusedArg2* unusedArg2 /* src: GUESS (low) */, Actor* owner /* src: GUESS (medium) */, Actor* other /* src: GUESS (medium) */) {
    BGSRelationship* ownerBase = (BGSRelationship*)*(char**)&owner->data.objectReference;  // src: GUESS (medium)
    if (!other)
        return TESNPC_HasFamilyRelationship((TESNPC*)ownerBase);
    BGSRelationship* relationship = ownerBase->GetRelationship((TESBoundObject*)*(char**)&other->data.objectReference);  // src: GUESS (medium) (GetRelationship)
    return relationship && BGSRelationship_GetFamilyRelationship(relationship);
}
