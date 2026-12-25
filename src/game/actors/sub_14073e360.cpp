// name: PlayerEscapeEvent_AddSink  // src: GUESS (confidence: low) (registers the statistic counter with the static event source of GetEscapeStateSingleton; InitGlobalSubsystems calls it)
// sub_14073e360: forwards a1 through sub_14076eca0() result into sub_14076fe60 (tail call).
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" void* sub_14076eca0(void);
extern "C" long long sub_14076fe60(BSTEventSource* a0, long long a1);

extern "C" long long sub_14073e360(MiscStatIncrementer* arg /* src: GUESS (low) */) {
    BSTEventSource* target = (BSTEventSource*)sub_14076eca0();  // src: GUESS (low)
    return sub_14076fe60(target, (long long)arg);
}
