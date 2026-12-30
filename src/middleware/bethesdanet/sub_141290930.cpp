// name: bnet::MakeOperation_0x160  // src: GUESS (confidence: medium) (allocate 0x160-byte object, init via sub_14130a000, set vtable-like slot a1[1] = bnet::DeleteObject_141290a90)
// sub_141290930: allocate 0x160-byte object, init via sub_14130a000, set vtable-like slot a1[1] = sub_141290a90.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void bnet_DeleteObject_90a90(void* obj);  // 141290a90
extern "C" void* sub_14130a000(void* mem, void* unk158, void* source);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141290930(void** outSlot /* src: GUESS (medium) */, void* eventKey /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x160);
    *outSlot = sub_14130a000(memory, eventKey, source);
    outSlot[1] = (void*)bnet_DeleteObject_90a90;
    return outSlot;
}
