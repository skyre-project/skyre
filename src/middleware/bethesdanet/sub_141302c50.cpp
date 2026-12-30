// name: bnet::NewTask_0x2C0  // src: GUESS (confidence: medium) (Allocate 0x2C0-byte object via allocator pointer, run move constructor init, set vtable, return object)
// Allocate 0x2C0-byte object via allocator pointer, run sub_141303770 init, set vtable, return object.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141ae7b00[];
extern "C" void move_constructor_03770(void* self, void* other);  // 141303770

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141302c50(void* other /* src: GUESS (medium) */) {
    void* created = g_bnet_ModDetails_dtor_pItem(0x2c0);
    move_constructor_03770(created, other);
    *(void**)created = bnet_Callback_void_t_Message_vftable;
    return created;
}
