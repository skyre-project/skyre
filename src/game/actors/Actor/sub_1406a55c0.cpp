// name: Actor::SetPathfindingGoal  // src: FO4_PDB (order: between 1406a5540 and 1406a56b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 193, here 222)
#include "types/ActorMover.h"
#include "types/PathingCell.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/TESForm.h"
#include "task_msg_ref28_spin_guard.h"
struct AIProcess;
struct Actor;
struct ActorMover;
struct PathingCell;
struct TESObjectCELL;
struct TESWorldSpace;

// Opaque_1406a55c0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406a55c0_value;

namespace {
// Struct_1406a55c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406a55c0_slot {
    void* pathingCell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406a55c0_slot) == 0x8, "Struct_1406a55c0_slot layout");
}
extern "C" void AIProcess_AddAvoidNodesForActor(AIProcess*, Actor*, void*);  // 1406f41d0
extern "C" char* BSPathingLocation_GetCell(void*);  // 1411b7070
extern "C" TESWorldSpace* PathingCell_GetWorldSpace(PathingCell*);  // 1404e0270
extern "C" char ActorMover_SetGoal_8fd60(ActorMover*, void*, TESObjectCELL*, TESWorldSpace*, float, void*);  // 14078fd60
extern "C" void sub_1406a55c0(Actor* self /* src: GUESS (low) */, void* container /* src: GUESS (low) */, float scale /* src: GUESS (low) */, Opaque_1406a55c0_value* value /* src: GUESS (low) */) {
    AutoMemContext tag(MC_NM_PATH);
    // known name: Actor::AddAvoidanceSphere
    AIProcess_AddAvoidNodesForActor(self->currentProcess, self, &value);
    Struct_1406a55c0_slot* slot = (Struct_1406a55c0_slot*)BSPathingLocation_GetCell(container);  // src: GUESS (medium)
    PathingCell* obj = (PathingCell*)(slot->pathingCell);  // src: GUESS (medium)
    TESForm* form = (TESForm*)PathingCell_GetWorldSpace(obj);  // src: GUESS (medium)
    TESObjectCELL* cell = obj->GetCell();  // src: GUESS (medium)
    // known name: Actor::GetMountRoot
    ActorMover* mountRoot = self->GetCurrentActorMover();  // src: GUESS (medium)
    // known name: ActorMover::SetGoal
    ActorMover_SetGoal_8fd60(mountRoot, container, cell, (TESWorldSpace*)form, scale, value);
}
