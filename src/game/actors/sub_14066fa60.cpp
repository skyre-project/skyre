// name: InitActorSubsystem  // src: GUESS (confidence: low) (thin wrapper fetches a singleton then forwards context; called only from InitGlobalSubsystems)
// sub_14066fa60: calls sub_1406c0cc0() and tail-forwards its result with a1 to sub_1406c14f0.
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" void* AssaultCrime_GetEventSource(void);  // 1406c0cc0
extern "C" long long sub_1406c14f0(BSTEventSource* a, long long b);

extern "C" long long sub_14066fa60(MiscStatIncrementer* context /* src: GUESS (low) */) {
    BSTEventSource* target = (BSTEventSource*)AssaultCrime_GetEventSource();  // src: GUESS (low)
    return sub_1406c14f0(target, (long long)context);
}
