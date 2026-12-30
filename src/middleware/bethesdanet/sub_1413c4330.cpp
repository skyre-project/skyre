// name: bnet::Account::Request_141b084f8::~Request_141b084f8  // src: GUESS (confidence: medium) (sets the vtable 141b084f8, releases the kept answer and destroys the base request; class from request class of unknown use)
// sub_1413c4330: destructor — vtable reset, optional callback release, sub-object dtor, tail-call base dtor
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b084f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413c4330(Struct_14134b620* self) {
    self->unk00 = bnet_Account_UpgradeAnonymousRequest_Base_vftable;
    try {
        void (*f)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (f)
            f(self->ownedResource);
        self->ownedResource = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
