// name: bnet::Mods::UpdateBundlePreferenceRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af9758: destroys the object and by the flag frees it; class from url /ugcmods/v2/bundle preference)
// sub_14136eda0: vtable reset, callback+member teardown, conditional sized delete (flag bit0).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14136eda0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    typedef void (*CbFn)(void*);
    CbFn f = *(CbFn*)&self->callbackDeleter;
    if (f)
        f(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
