// name: InitActorSubsystem  // src: GUESS (confidence: low) (thin two-step wrapper called from InitGlobalSubsystems, in actors folder; name is a guess)
#include "types/BSTEventSource.h"
#include "types/BSTEventSink.h"
// sub_14073e630: calls sub_14076f600(a1), then tail-calls sub_140770d60(result, a1).
extern "C" BSTEventSource* WordUnlocked_GetEventSource(void);  // 14076f600
extern "C" long long sub_140770d60(BSTEventSource* a, BSTEventSink* b);

extern "C" long long sub_14073e630(BSTEventSink* obj /* src: GUESS (low) */) {
    BSTEventSource* result = WordUnlocked_GetEventSource();  // src: GUESS (medium)
    return sub_140770d60(result, obj);
}
