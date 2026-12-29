// name: bnet::Mods::ContentRequest::Base::`scalar deleting destructor'_141365b70  // src: GUESS (confidence: medium) (sets the vtable 141af30b0, destroys the object and by the flag frees 0x23040 bytes; class from base of the content requests)
// sub_141365b70: ctor-like body; vtable store, optional callback, member teardown, conditional sub_1415a743c, returns self.
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af30b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141365b70(Struct_14134b620* self, char flags /* src: GUESS (medium) */) {
    try {
        self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
        if (fn)
            fn(self->unk23028);
        self->unk23028 = 0;
        bnet_TextBuffers_Clear((void**)&self->unk21FB8);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
