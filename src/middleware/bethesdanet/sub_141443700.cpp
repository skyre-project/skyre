// name: bnet::Catalog::ItemRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b18a40, releases the kept answer and destroys the base request; class named after the one behind it, Catalog::ItemRequest)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141b18a40[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void sub_141443700(Struct_141328320* self) {
    try {
        self->unk00 = bnet_Catalog_ItemRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn) {
            fn(self->callback);
        }
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
    } catch (...) {
        throw;
    }
}
