// name: bnet::Messages::ListRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afc798: destroys the object and by the flag frees it; class from error text of GetMultiMessageRequest)
// Destructor-style teardown: resets vtable, runs callback/member teardown, conditionally frees (flags&1).
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141afc710[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14137d620(Struct_14134b620* self, char flags) {
    try {
        self->unk00 = bnet_Messages_ListRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (fn)
            fn(self->ownedResource);
        self->ownedResource = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
