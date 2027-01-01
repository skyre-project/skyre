// name: bnet::Mods::SearchCuratedListsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8880: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_14136a1e0: deleting destructor for a 0x23040-byte object (vtable 141af87f8); optional free when a2&1.
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af87f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14136a1e0(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_SearchCuratedListsRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
