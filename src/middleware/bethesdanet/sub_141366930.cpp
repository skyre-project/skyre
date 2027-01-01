// name: bnet::Mods::UpdateContentStatusRequest::`scalar deleting destructor'_141366930  // src: GUESS (confidence: low) (deleting-style dtor for a large object (vtable set, callback on +0x23028, dtors, optional sized free))
// sub_141366930: deleting-style dtor for a large object (vtable set, callback on +0x23028, dtors, optional sized free)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141366930(Struct_14134b620* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_void_t_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
        return self;
    } catch (...) {
        throw;
    }
}
