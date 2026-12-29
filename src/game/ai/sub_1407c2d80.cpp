// name: AI_ChainObjectSetup  // src: GUESS (confidence: low) (thin wrapper; passes obj through sub_1407c35d0 then into sub_1407c36c0; only caller is an init routi)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_1407c2d80: calls sub_1407c35d0(a1), then tail-calls sub_1407c36c0(result, a1).
extern "C" BSTEventSource* Trespass_QEventSource(void);  // 1407c35d0
extern "C" long long sub_1407c36c0(BSTEventSource* self, BSTEventSink* item);

extern "C" long long sub_1407c2d80(BSTEventSink* obj /* src: GUESS (low) */) {
    BSTEventSource* helperResult = Trespass_QEventSource();  // src: GUESS (medium)
    return sub_1407c36c0(helperResult, obj);
}
