// name: bnet::Mods::ListCategoriesRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af6508, releases the kept answer and destroys the base request; class named after the one behind it, ListCategoriesRequest)
// sub_14135fda0: destructor. Sets vptr, calls optional fn at +0x23030, clears +0x23028, runs member dtor at +0x21fb8, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af6508[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_14135fda0(Struct_141328320* rcx) noexcept {
    rcx->unk00 = bnet_Mods_ListCategoriesRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&rcx->callbackDeleter);
    if (fn)
        fn(rcx->callback);
    rcx->callback = 0;
    bnet_TextBuffers_Clear((void**)&rcx->jsonWriter);
    return bnet_Request_dtor_283c0((char*)rcx);
}
