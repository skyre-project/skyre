// name: bnet::Mods::SearchContentListRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af80c8: destroys the object and by the flag frees it; class named after the one behind it, SearchContentListRequest)
// Object teardown: set vtable, run optional callback, clear slot, call member cleanups, conditionally free (size 0x23040).
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af80c8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413675f0(Struct_14134b620* self, unsigned char flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_Mods_SearchContentListRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (fn)
        fn(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
