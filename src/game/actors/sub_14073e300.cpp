// name: InitActorGlobals  // src: GUESS (confidence: low) (thin two-call forwarder whose only caller is InitGlobalSubsystems; callee names unknown)
// sub_14073e300: forwards a1 to sub_14076ed90, then tail-calls sub_14076ffe0(result, a1).
#include "types/MiscStatIncrementer.h"
#include "types/BSTEventSource.h"
struct MiscStatIncrementer;
extern "C" char* Jailing_GetEventSource(MiscStatIncrementer* a1);  // 14076ed90
extern "C" __int64 sub_14076ffe0(BSTEventSource* a, __int64 b);

extern "C" __int64 sub_14073e300(MiscStatIncrementer* input /* src: GUESS (low) */) {
    BSTEventSource* result = (BSTEventSource*)Jailing_GetEventSource(input);  // src: GUESS (medium)
    return sub_14076ffe0(result, (__int64)input);
}
