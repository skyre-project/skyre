// name: bnet::Catalog::Request_141b18110::~Request_141b18110  // src: GUESS (confidence: medium) (sets the vtable 141b18110, releases the kept answer and destroys the base request; class from request class of unknown use)
// sub_1414406b0: dtor -- sets vptr, invokes optional callback(ctx), clears ctx, dtors member at +0x21fb8, tail-calls base dtor.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b18110[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1414406b0(Struct_14134b620* self /* src: GUESS (high) */) {
    self->unk00 = bnet_Catalog_ListBundlesRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (fn)
        fn(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
}
