// name: bnet::Catalog::Request_141b17dd8::~Request_141b17dd8  // src: GUESS (confidence: medium) (sets the vtable 141b17dd8, releases the kept answer and destroys the base request; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b17dd8[];

extern "C" void sub_14143f7d0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_GetBundleRequest_Base_vftable);
}
