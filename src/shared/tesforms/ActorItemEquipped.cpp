// ActorItemEquipped: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorItemEquipped.h
#include "types/ActorItemEquipped.h"
#include "polymorphic_object.h"
#include "types/TESBoundObject.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "types/Actor.h"
#include "skd_ints.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1431df300;
extern "C" void* ActorItemEquipped_GetEventSource();  // 1406c0ae0
extern "C" void BSTEventSource_Event_SendEvent_bedf0(void*, void*);  // 1406bedf0

// sub_1406b70f0  name: ActorItemEquipped::NotifyOfEquip  // src: FO4_PDB (order: between 1406b6600 and 1406bb7b0; same size, bytes alike, no other candidate close; FO4 size 51, here 51)
void ActorItemEquipped::NotifyOfEquip(Actor* candidate /* src: GUESS (low) */) {
    SKD_FN(1406b70f0);
    TESBoundObject* self = (TESBoundObject*)this;
    if (candidate && (void*)candidate == TESObjectREFR_pPlayerRefr) {
        void* eventArgs[2];  // src: GUESS (low) two-slot pair passed by address
        eventArgs[0] = self;
        eventArgs[1] = candidate;
        BSTEventSource_Event_SendEvent_bedf0(ActorItemEquipped_GetEventSource(), eventArgs);
    }
}
