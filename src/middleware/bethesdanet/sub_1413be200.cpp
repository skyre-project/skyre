// name: bnet::Account::SimpleRequest::Base::`scalar deleting destructor'_1413be200  // src: GUESS (confidence: medium) (sets the vtable 141b06038, destroys the object and by the flag frees 0x23040 bytes; class from base of the link and linkable requests)
// sub_1413be200: base dtor -- set vtbl, run +0x23030 callback, teardown members, optional free(this, 0x23040).
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b06038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413be200(Struct_14134b620* self, unsigned flag) noexcept {
    self->unk00 = bnet_HttpRequest_bool_vftable;
    void (*releaseFn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (releaseFn)
        releaseFn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flag & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
