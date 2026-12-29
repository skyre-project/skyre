// name: bnet::SessionTokenRequest::~SessionTokenRequest  // src: GUESS (confidence: medium) (sets the vtable 141b04770, releases the kept answer and destroys the base request; class as in its named functions)
// Destructor: resets vtable, releases the optional callback payload at +0x23028, runs member dtor, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b04770[];

extern "C" void sub_1413b07f0(Struct_141328320* self) {
    try {
        self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
        if (fn)
            fn(self->unk23028);
        self->unk23028 = 0;
        bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
