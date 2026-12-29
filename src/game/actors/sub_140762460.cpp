// name: ActorProcessManager_UnregisterActorHandle  // src: GUESS (confidence: low) (copies the handle, passes its address with a global manager to one callee)
#include "skd_ints.h"
struct S;
extern "C" S* WeaponAttack_GetEventSource();  // 14076f420
extern "C" void BSTEventSource_WeaponAttack_Event_Notify(long long deferredSet /* src: GUESS (low) (ForEachVisit target) */, long long handleAddr /* src: GUESS (medium) (address of handleCopy) */);  // 14076d1d0
// name: sub_140762460  // src: GUESS (confidence: low) (purpose unclear, only the call shape is visible)
extern "C" void sub_140762460(s64 actorHandle /* src: GUESS (low) */) {
    long long handleCopy = actorHandle;  // src: GUESS (medium) (copied so its address can be passed)
    long long manager = (long long)WeaponAttack_GetEventSource();  // src: GUESS (low) (global returned by a getter)
    // the callee takes the handle by address, so it needs a local copy
    BSTEventSource_WeaponAttack_Event_Notify(manager, (long long)&handleCopy);
}
