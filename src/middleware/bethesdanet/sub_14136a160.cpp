// name: bnet::Mods::SearchCuratedListsRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af87f8: destroys the object and by the flag frees it; class named after the one behind it, SearchCuratedListsRequest)
// Object teardown: reset vtable, release callback-held pointer, destroy subobjects, optional sized free.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af87f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14136a160(Struct_141328320* self, char flags) {
    try {
        self->unk00 = bnet_Mods_SearchCuratedListsRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
        if (fn)
            fn(self->unk23028);
        self->unk23028 = 0;
        bnet_TextBuffers_Clear((void**)&self->unk21FB8);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
