// name: InitActorSubsystem  // src: GUESS (confidence: low) (thin wrapper; fetches a handle then forwards arg; called from InitGlobalSubsystems)
// sub_14073e3c0: calls sub_14076e8e0() and tail-calls sub_14076f860(result, a1).
#include "types/BSTEventSource.h"
extern "C" void* Bounty_GetEventSource(void);  // 14076e8e0
extern "C" long long sub_14076f860(BSTEventSource* a, long long b);

extern "C" long long sub_14073e3c0(long long arg /* src: GUESS (low) */) {
    BSTEventSource* handle = (BSTEventSource*)Bounty_GetEventSource();  // src: GUESS (low)
    return sub_14076f860(handle, arg);
}
