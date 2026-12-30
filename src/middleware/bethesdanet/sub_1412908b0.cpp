// name: bnet::MakeOperation_0x170  // src: GUESS (confidence: medium) (Allocates a 0x170-byte object, constructs it via bnet::Telemetry::EventOperation::EventOperation, and stores it with a vtable pointer at a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x170-byte object, constructs it via sub_14130c810, and stores it with a vtable pointer at a1.
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void* bnet_Telemetry_EventOperation_ctor(void*, void*, void*);  // 14130c810
extern "C" void* bnet_DeleteObject_90a50(void* p);  // 141290a50

extern "C" void** sub_1412908b0(void** outSlot /* src: GUESS (medium) */, void* eventPtr /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    void* memory = ((void* (*)(unsigned int))g_bnet_ModDetails_dtor_pItem)(0x170);
    *outSlot = bnet_Telemetry_EventOperation_ctor(memory, eventPtr, callback);
    outSlot[1] = (void*)bnet_DeleteObject_90a50;
    return outSlot;
}
