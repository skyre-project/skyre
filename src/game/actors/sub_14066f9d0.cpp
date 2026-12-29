// name: ActorDeathEvent_RemoveSink  // src: GUESS (confidence: low) (takes the listener out of the static event source of Actor_GetStaticArrayTable; Actor_RegisterStaticTables lists it)
// Calls sub_1406c0ae0() to get a pointer, then tail-calls sub_1406c2f60(result, a1).
#include "types/BSTEventSource.h"
extern "C" void* ActorItemEquipped_GetEventSource();  // 1406c0ae0
extern "C" void sub_1406c2f60(BSTEventSource*, void*);

extern "C" void sub_14066f9d0(void* target /* src: GUESS (low) */) {
    BSTEventSource* ptr = (BSTEventSource*)ActorItemEquipped_GetEventSource();  // src: GUESS (medium)
    sub_1406c2f60(ptr, target);
}
