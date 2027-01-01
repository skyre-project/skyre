// name: bnet::Mods::ListCollectionRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5c30: destroys the object and by the flag frees it; class from base of the collection list requests)
// sub_14135d6f0: object teardown; sets vptr, runs stored callback, calls sub-teardowns, optional free(this, 0x23040)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af5c30[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_14135d6f0(void** dest /* src: GUESS (medium) */, unsigned flags) noexcept {
    Struct_141328320* self = (Struct_141328320*)dest;
    self->unk00 = bnet_Mods_ListCollectionRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return dest;
}
