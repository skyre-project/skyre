// name: bnet::Mods::StatsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b0bcf8: destroys the object and by the flag frees it; class from url /ugcmods/v2/stats/)
// sub_1413d77a0: vtable store, optional callback at +0x23030, member dtors, conditional sized delete (0x23040).
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413d77a0(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (cb)
        cb(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
