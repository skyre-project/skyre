// name: Actor_PostInitSetup  // src: GUESS (confidence: low) (thin wrapper chaining two calls on the actor; called only from InitGlobalSubsystems)
// sub_14073e6c0: forwards a1 through sub_14076f330, then tail-calls sub_1407708e0(result, a1).
#include "types/BSTEventSource.h"
#include "types/MiscStatIncrementer.h"
extern "C" BSTEventSource* ShoutMastered_GetEventSource(long long);  // 14076f330
extern "C" long long sub_1407708e0(BSTEventSource*, long long);

extern "C" long long sub_14073e6c0(MiscStatIncrementer* actor /* src: GUESS (low) */) {
    BSTEventSource* intermediate = ShoutMastered_GetEventSource((long long)actor);  // src: GUESS (low)
    return sub_1407708e0(intermediate, (long long)actor);
}
