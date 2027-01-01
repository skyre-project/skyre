// name: bnet::Mods::ReviewContentRequest::`scalar deleting destructor'_14136d930  // src: GUESS (confidence: low) (sets vtable, runs+clears callback at +0x23028/+0x23030, tears down sub-objects, conditionally frees (flags&1))
// sub_14136d930: sets vtable, runs+clears callback at +0x23028/+0x23030, tears down sub-objects, conditionally frees (flags&1).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14136d930(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040u);
    return (char*)self;
}
