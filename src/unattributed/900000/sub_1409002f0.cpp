// name: BarterEvent_AddSink  // src: GUESS (confidence: low) (registers the statistic counter with the static event source of sub_140905840; InitGlobalSubsystems calls it)
// sub_1409002f0: forwards a1 through sub_140905840, then tail-calls sub_140905990(result, a1).
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
extern "C" __int64 InventoryMenuEventSource_GetSingleton(__int64 a1);  // 140905840
extern "C" __int64 sub_140905990(BSTEventSource* a1, __int64 a2);

extern "C" __int64 sub_1409002f0(MiscStatIncrementer* input /* src: GUESS (low) */) {
    BSTEventSource* intermediate = (BSTEventSource*)InventoryMenuEventSource_GetSingleton((__int64)input);  // src: GUESS (low) value returned by sub_140905840
    return sub_140905990(intermediate, (__int64)input);
}
