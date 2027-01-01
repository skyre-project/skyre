#include "global_names.h"
// name: bnet::Mods::CreateCollectionRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af2c60: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_14134e480: vtable set, optional callback on ctx, clear ctx, teardown subobject, conditional sized free (returns this)
extern "C" char DAT_141af2bd8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_14134e480(void** self, unsigned flag) noexcept {
    typedef void (*fn_t)(void*);
    *self = bnet_Mods_CollectionRequest_Base_vftable;
    fn_t f = (fn_t)self[0x4606];
    if (f)
        f(self[0x4605]);
    self[0x4605] = 0;
    bnet_TextBuffers_Clear(self + 0x43F7);
    bnet_Request_dtor_283c0((char*)self);
    if (flag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
