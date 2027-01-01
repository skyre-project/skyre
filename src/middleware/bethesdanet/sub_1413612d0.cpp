// name: bnet::Mods::Request_141af6960::`scalar deleting destructor'_1413612d0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af6960: destroys the object and by the flag frees it; class from request class of unknown use)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413612d0: vtable install, callback release, member teardown, optional sized free.
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141af6960[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1413612d0(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_DownloadCollectionRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function) function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1) ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
