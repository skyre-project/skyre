// name: bnet::MakeTask_0x2C0_141306210  // src: GUESS (confidence: medium) (allocate 0x2C0-byte object, construct it, store vtable/fn-ptr/object into a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141306210: allocate 0x2C0-byte object, construct it, store vtable/fn-ptr/object into a2
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void move_constructor_03770(void* self, void* other);  // 141303770
extern "C" void bnet_DeleteObject_029b0();  // 1413029b0
extern "C" char DAT_141ae7b00[];
extern "C" void* (*DAT_143356368)(unsigned long long);

extern "C" void** sub_141306210(void* other /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x2c0);
    move_constructor_03770(memory, other);
    *(void**)memory = bnet_Callback_void_t_Message_vftable;
    out[1] = (void*)bnet_DeleteObject_029b0;
    out[0] = memory;
    return out;
}
