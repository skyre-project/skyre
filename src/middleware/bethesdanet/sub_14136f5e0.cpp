// name: bnet::Mods::UpdateContentPreferenceRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af99a8: destroys the object and by the flag frees it; class from url /ugcmods/v2/content preference)
// sub_14136f5e0: object teardown (vtable reset, optional callback, member dtor, conditional free of size 0x23040).
#include "types/Struct_141328320.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14136f5e0(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_void_t_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
        return (char*)self;
    } catch (...) {
        throw;
    }
}
