// name: ProjectileEvent_RemoveSink  // src: GUESS (confidence: low) (takes a listener out of the event source of GetStaticTableInstance)
// sub_1407f6490: calls sub_1408053c0(a1), then tail-jumps sub_140805860(result, a1).
#include "types/Struct_1408054b0.h"
extern "C" __int64 InventoryKill_GetEventSource(__int64);  // 1408053c0
extern "C" __int64 BSTEventSource_RemoveListener_05860(__int64, __int64);  // 140805860

extern "C" __int64 sub_1407f6490(__int64 obj /* src: GUESS (low) */) {
    Struct_1408054b0* result = (Struct_1408054b0*)InventoryKill_GetEventSource(obj);  // src: GUESS (medium)
    return BSTEventSource_RemoveListener_05860((__int64)result, obj);
}
