// name: InitActorSystem  // src: GUESS (confidence: low) (thin wrapper; fetches a global object, then forwards it with arg to a second init call; called from )
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14073e150: calls sub_14076ebb0(), then tail-calls sub_14076fce0(result, a1).
extern "C" BSTEventSource* ItemSteal_GetEventSource(void);  // 14076ebb0
extern "C" long long sub_14076fce0(BSTEventSource*, BSTEventSink*);

extern "C" long long sub_14073e150(BSTEventSink* arg /* src: GUESS (low) */) {
    BSTEventSource* calleeResult = ItemSteal_GetEventSource();  // src: GUESS (medium) result of the first call, forwarded as the first argument
    return sub_14076fce0(calleeResult, arg);
}
