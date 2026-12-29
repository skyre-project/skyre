// name: Actor::RemoveListener  // src: GUESS (confidence: low) (fetches a set via helper, then tail-calls ListenerSet::Remove with obj; wrapper shape only)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14066fc10: calls sub_1406c0ea0(a1), then tail-calls sub_1406c35a0(result, a1).
extern "C" BSTEventSource* FactionRankChange_GetEventSource(void);  // 1406c0ea0
extern "C" long long ListenerSet_Remove_c35a0(BSTEventSource*, BSTEventSink*);  // 1406c35a0

extern "C" long long sub_14066fc10(BSTEventSink* obj /* src: GUESS (low) */) {
    BSTEventSource* helperResult = FactionRankChange_GetEventSource();  // src: GUESS (medium) first-stage result, passed on to the second call
    return ListenerSet_Remove_c35a0(helperResult, obj);
}
