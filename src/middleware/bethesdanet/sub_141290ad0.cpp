// name: bnet::NewOperation_0x170  // src: GUESS (confidence: medium) (allocate 0x170-byte object via IAT allocator, then tail-call ctor bnet::Telemetry::EventOperation::EventOperation(obj, a1, a2))
// sub_141290ad0: allocate 0x170-byte object via IAT allocator, then tail-call ctor sub_14130c810(obj, a1, a2)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" __int64 bnet_Telemetry_EventOperation_ctor(void* self, __int64 a1, __int64 a2);  // 14130c810
extern "C" __int64 sub_141290ad0(__int64 a1, __int64 a2) {
    void* obj = g_bnet_ModDetails_dtor_pItem(0x170);
    return bnet_Telemetry_EventOperation_ctor(obj, a1, a2);
}
