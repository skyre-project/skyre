// name: Actor::SendKillEvent  // src: GUESS (confidence: low) (thin wrapper; gets the kill event source for the actor via ActorKill::GetEventSource, then dispatche)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14066fa30: forwards arg through sub_1406c0bd0, then tail-calls sub_1406c30f0(result, arg).
extern "C" BSTEventSource* ActorKill_GetEventSource(void);  // 1406c0bd0
extern "C" __int64 BSTEventSource_RemoveEventSink_c30f0(BSTEventSource* self, BSTEventSink* listener);  // 1406c30f0

extern "C" __int64 sub_14066fa30(BSTEventSink* actor /* src: GUESS (low) */) {
    BSTEventSource* eventSource = ActorKill_GetEventSource();  // src: GUESS (medium) result of ActorKill::GetEventSource
    return BSTEventSource_RemoveEventSink_c30f0(eventSource, actor);
}
