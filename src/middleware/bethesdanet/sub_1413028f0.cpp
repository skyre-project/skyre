// name: bnet::MakeTask_0x2C0_1413028f0  // src: GUESS (confidence: medium) (allocate 0x2C0-byte object, init it via move constructor, store vtable and fn ptr into a1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void move_constructor_03770(void* self, void* other);  // 141303770
extern "C" void* bnet_DeleteObject_029b0(void* p);  // 1413029b0
extern "C" char DAT_141ae7b00[];

// sub_1413028f0: allocate 0x2C0-byte object, init it via sub_141303770, store vtable and fn ptr into callable
extern "C" void* sub_1413028f0(void** callable /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    void** memory = (void**)g_bnet_ModDetails_dtor_pItem(0x2C0);
    move_constructor_03770(memory, other);
    *callable = memory;
    *memory = bnet_Callback_void_t_Message_vftable;
    callable[1] = (void*)bnet_DeleteObject_029b0;
    return callable;
}
