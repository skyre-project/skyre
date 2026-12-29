// name: Actor_ForwardWithContext  // src: GUESS (confidence: low) (thin tail-call wrapper; fetches a context via sub_14076ebb0 and forwards it with arg)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14073e180: forwards arg to sub_140773700 with sub_14076ebb0() result as first arg (tail call)
extern "C" BSTEventSource* ItemSteal_GetEventSource();  // 14076ebb0
extern "C" long long BSTEventSource_RemoveListener_73700(BSTEventSource*, BSTEventSink*);  // 140773700

extern "C" long long sub_14073e180(BSTEventSink* arg /* src: GUESS (low) */) {
    BSTEventSource* ctx = ItemSteal_GetEventSource();  // src: GUESS (medium) (first argument to sub_140773700)
    return BSTEventSource_RemoveListener_73700(ctx, arg);
}
