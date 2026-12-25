// name: Actor_InitGlobalSettingFromValue  // src: GUESS (confidence: low) (thin wrapper fetching a singleton manager, forwarding the value to another call; called from InitGlo)
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" void* sub_1406c1080(void);
extern "C" long long sub_1406c1af0(BSTEventSource* a, long long b);

extern "C" long long sub_14066fac0(MiscStatIncrementer* value /* src: GUESS (low) */) {
    BSTEventSource* manager = (BSTEventSource*)sub_1406c1080();  // src: GUESS (low)
    return sub_1406c1af0(manager, (long long)value);
}
