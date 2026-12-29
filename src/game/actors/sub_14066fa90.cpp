// name: ActorPairEvent_RemoveSink  // src: GUESS (confidence: low) (takes the listener out of the static event source of Actor_GetStaticPairTable; Actor_RegisterStaticTables lists it)
// sub_14066fa90: calls sub_1406c0cc0(), then tail-calls sub_1406c3280(result, a1)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
extern "C" BSTEventSource* AssaultCrime_GetEventSource(void);  // 1406c0cc0
extern "C" long long sub_1406c3280(void* a, BSTEventSink* b);

extern "C" long long sub_14066fa90(BSTEventSink* arg /* src: GUESS (low) */) {
    BSTEventSource* obj = AssaultCrime_GetEventSource();  // src: GUESS (low)
    return sub_1406c3280(obj, arg);
}
