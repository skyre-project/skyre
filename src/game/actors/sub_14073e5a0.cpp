// name: InitActorSubsystem  // src: GUESS (confidence: low) (thunk fetches an object then forwards it with context; called from InitGlobalSubsystems, so likely a)
// Tail-call thunk: v = sub_14076f510(); return sub_140770be0(v, a1);
#include "types/BSTEventSource.h"
extern "C" void* WordLearned_GetEventSource();  // 14076f510
extern "C" long long sub_140770be0(BSTEventSource* a, long long b);
extern "C" long long sub_14073e5a0(long long context /* src: GUESS (low) */) {
    BSTEventSource* obj = (BSTEventSource*)WordLearned_GetEventSource();  // src: GUESS (low) passed as first argument to the tail call
    return sub_140770be0(obj, context);
}
