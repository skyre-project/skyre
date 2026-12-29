// name: Actor_UnregisterListener  // src: GUESS (confidence: low) (fetches a global object via sub_14076f420, then tail-calls ListenerSet::Remove with the argument)
// sub_14073e450: calls sub_14076f420() and tail-calls sub_140774510(result, a1).
#include "types/BSTEventSink.h"
struct S;
extern "C" S* WeaponAttack_GetEventSource();  // 14076f420
extern "C" void* ListenerSet_Remove_74510(void*, void*);  // 140774510

extern "C" void* sub_14073e450(BSTEventSink* arg /* src: GUESS (low) */) {
    S* swingTrackerStatics = WeaponAttack_GetEventSource();  // src: GUESS (medium) global fetched by GetSwingTrackerStatics, passed to the tail call
    return ListenerSet_Remove_74510(swingTrackerStatics, arg);
}
