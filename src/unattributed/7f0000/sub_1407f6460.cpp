// name: ProjectileEvent_QueueRemoval  // src: GUESS (confidence: low) (calls ActivationQueue::QueueRemoval on the table of GetStaticTableInstance)
// sub_1407f6460: calls sub_1408053c0(), then tail-calls sub_1408054b0(result, a1).
#include "types/Struct_1408054b0.h"
extern "C" __int64 InventoryKill_GetEventSource();  // 1408053c0
extern "C" __int64 sub_1408054b0(__int64, __int64);

extern "C" __int64 sub_1407f6460(__int64 context /* src: GUESS (low) */) {
    Struct_1408054b0* prepared = (Struct_1408054b0*)InventoryKill_GetEventSource();  // src: GUESS (low)
    return sub_1408054b0((__int64)prepared, context);
}
