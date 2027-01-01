// name: bnet::Mods::CollectionRequest::Base::`scalar deleting destructor'_14136ce40  // src: GUESS (confidence: medium) (sets the vtable 141af2bd8, destroys the object and by the flag frees 0x23040 bytes; class from base of the collection requests)
// Teardown for the object at this: resets vtable, releases hook/handle, runs member dtors, optional delete(size 0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2bd8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14136ce40(Struct_141328320* self, unsigned flags) noexcept {
    typedef void (*release_fn)(void*);
    self->unk00 = bnet_Mods_CollectionRequest_Base_vftable;
    release_fn f = *(release_fn*)&self->callbackDeleter;
    if (f)
        f(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return self;
}
