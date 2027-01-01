// name: bnet::Catalog::ItemRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b18ac8: destroys the object and by the flag frees it; class from a catalog request made by sub_1413d8220)
// sub_1414438b0: object teardown; resets vptr, runs optional callback, member cleanups, conditional free; returns this.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b18a40[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" void* sub_1414438b0(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Catalog_ItemRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        operator_delete_sized((char*)self, 0x23048);
    return self;
}
