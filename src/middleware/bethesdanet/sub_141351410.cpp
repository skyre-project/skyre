// name: bnet::Mods::CreateReleaseNotesRequest::Base::`scalar deleting destructor'_141351410  // src: GUESS (confidence: medium) (sets the vtable 141af34b8, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, CreateReleaseNotesRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141351410: vptr set, indirect callback on +0x23030, member teardown, optional free when a2&1 (size 0x23040).
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af34b8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141351410(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_CreateReleaseNotesRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
