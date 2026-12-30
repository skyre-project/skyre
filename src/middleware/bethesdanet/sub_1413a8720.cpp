// name: bnet::SessionUpgradeRequest::~SessionUpgradeRequest  // src: GUESS (confidence: medium) (dtor: resets vtable, invokes optional callback, clears slot, destroys member at +0x21fb8, tail-calls base dtor)
// dtor: resets vtable, invokes optional callback, clears slot, destroys member at +0x21fb8, tail-calls base dtor
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b032b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413a8720(Struct_141328320* self) {
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    self->unk00 = bnet_SessionUpgradeRequest_Base_vftable;
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
