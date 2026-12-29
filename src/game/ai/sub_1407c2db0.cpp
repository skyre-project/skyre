// name: AIUtil_ResolveThenApply  // src: GUESS (confidence: low) (thin wrapper; passes obj to helper, then feeds result and obj into a second call)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_1407c2db0: calls sub_1407c35d0(a1), then tail-calls sub_1407c38a0(result, a1).
extern "C" BSTEventSource* Trespass_QEventSource(void);  // 1407c35d0
extern "C" long long sub_1407c38a0(BSTEventSource*, BSTEventSink*);

extern "C" long long sub_1407c2db0(BSTEventSink* obj /* src: GUESS (low) */) {
    BSTEventSource* helperResult = Trespass_QEventSource();  // src: GUESS (low)
    return sub_1407c38a0(helperResult, obj);
}
