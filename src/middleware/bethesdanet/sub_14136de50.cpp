// name: bnet::Mods::UpdateContentRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af9500: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// Teardown for object at this: set vtable, optional callback on +0x23028, sub-teardowns, conditional free (flag bit 0).
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141af30b0[];

extern "C" char* sub_14136de50(Struct_14134b620* self, unsigned flag) noexcept {
    try {
        self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        bnet_Request_dtor_283c0((char*)self);
        if ((flag & 1) != 0)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
