// name: ActorStaticPairEvent_AddSink  // src: GUESS (confidence: low) (registers the statistic counter with the static event source of GetStaticPairSingleton; InitGlobalSubsystems calls it)
// sub_1406c7b90: forwards a1 to sub_1406d19c0 with the result of sub_1406d1660() as the first argument.
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" void* ContractedDisease_GetEventSource(void);  // 1406d1660
extern "C" long long sub_1406d19c0(BSTEventSource*, long long);

extern "C" long long sub_1406c7b90(MiscStatIncrementer* arg /* src: GUESS (low) */) {
    BSTEventSource* context = (BSTEventSource*)ContractedDisease_GetEventSource();  // src: GUESS (low)
    return sub_1406d19c0(context, (long long)arg);
}
