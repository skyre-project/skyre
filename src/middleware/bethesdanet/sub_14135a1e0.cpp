// name: bnet::Mods::GetCuratedListRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5188: destroys the object and by the flag frees it; class named after the one behind it, GetCuratedListRequest)
// sub_14135a1e0: vtable-set + callback teardown, two sub-dtors, conditional sized free (returns self)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af5188[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14135a1e0(Struct_14134b620* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Mods_GetCuratedListRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040u);
    return self;
}
