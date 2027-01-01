// name: bnet::Account::SimpleRequest::Base::`scalar deleting destructor'_1413b88b0  // src: GUESS (confidence: medium) (sets the vtable 141b06038, destroys the object and by the flag frees 0x23040 bytes; class from base of the link and linkable requests)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b88b0: object teardown (vptr reset, optional callback, member cleanup, conditional free of size 0x23040).
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b06038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413b88b0(Struct_14134b620* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_bool_vftable;
        void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (function)
            function(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        bnet_Request_dtor_283c0((char*)self);
        if ((flags & 1) != 0)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
        return (char*)self;
    } catch (...) {
        throw;
    }
}
