// StopMountCameraHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StopMountCameraHandler.h
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/StopMountCameraHandler.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
extern "C" void Actor_FixupPositionAfter3DLoad(Actor*);  // 1406d25c0
extern "C" void SitSleepIdleHandlerHelper_SetActorSitSleepState(AIProcess*, Actor*, int, void*, unsigned int);  // 1407246a0
extern "C" int DAT_14219e55c;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ce260  name: StopMountCameraHandler::executeHandler  // src: FO4_PDB (StopMountCameraHandler::executeHandler, vtable sim 0.75)
// sub_1407ce260: flag-gated dispatch on obj+0xC8, then sub_1406d25c0(obj); returns 1.
char StopMountCameraHandler::executeHandler(Actor* obj /* src: GUESS (high) */) {
    SKD_FN(1407ce260);
    Actor* base = obj;  // src: GUESS (low) byte view of obj for field offsets
    // flag bits at +0xC8 gate the state change
    if ((base->actorState1.lifeState & 0x3C000) == 0x10000) {
        AIProcess* handle = base->currentProcess;  // src: GUESS (medium) object at +0xF8
        if (handle && (int)obj->Actor::GetProcessLevel() <= 1) {
            int value = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low) value passed by pointer
            SitSleepIdleHandlerHelper_SetActorSitSleepState(handle, obj, 0, &value, -1);
        } else {
            ((void (*)(void*, void*))(*(const ActorState_vtbl**)&static_cast<ActorState&>(*base))->DoSetSitSleepState)(&static_cast<ActorState&>(*base), nullptr);
        }
    }
    Actor_FixupPositionAfter3DLoad(obj);
    return 1;
}

// sub_1407d46f0  name: StopMountCameraHandler::`scalar deleting destructor'  // src: FO4_PDB (StopMountCameraHandler::`scalar deleting destructor', vtable sim 0.73)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optionally free(this,0x10), return this.
StopMountCameraHandler* StopMountCameraHandler::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1407d46f0);
    // Reset the vtable pointer to this functor's vtable before any free.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (freeMemory & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
