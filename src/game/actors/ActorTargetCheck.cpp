// ActorTargetCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorTargetCheck.h
#include "types/MagicCaster.h"
#include "types/ActorTargetCheck.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f8870[];
extern "C" unsigned char Actor_IsGhost(Actor* self);  // 1406756b0

// sub_1405d01e0  name: ActorTargetCheck::~ActorTargetCheck  // src: COMMONLIB (vtable slot 0x0: ~ActorTargetCheck() override)
// ProcessLists::GetActorsFilter scalar deleting dtor (vptr set, optional sized delete)
ActorTargetCheck* ActorTargetCheck::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405d01e0);
    // Reset the vptr to ActorTargetCheck's vtable before any optional free.
    *(void**)this = ProcessLists_GetActorsFilter_vftable;
    // Bit 0 set: free the object (0x20 bytes) as part of the deleting dtor.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1405d0630  name: ActorTargetCheck::IsValid  // src: LE_MAP (?IsValid@ActorTargetCheck@@UAE_NPAVActor@@@Z, matched by vtable slot 0x1 of ActorTargetCheck)
// body: MUDCRAB (unmapped/support/Obj5d0630.cpp)
bool ActorTargetCheck::IsValidTarget(TESObjectREFR* apActor /* name src: FO4_PDB */) {
    SKD_FN(1405d0630);
    if (!apActor) return false;
    if (!apActor->Get3D2()) return false;
    if (Actor_IsGhost((Actor*)apActor)) return false;
    if (((char*)apActor) == (char*)this->caster) return false;
    if (!this->ignoreLOS) {
        if (MagicCaster::RunExplosionLOSPick((float*)this->explosionLocation, apActor))
            return true;
        return false;
    }
    return true;
}
