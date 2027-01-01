// name: bnet::Catalog::Request_141b18110::~Request_141b18110  // src: GUESS (confidence: medium) (sets the vtable 141b18110, releases the kept answer and destroys the base request; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b18110[];

extern "C" void sub_1414406b0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ListBundlesRequest_Base_vftable);
}
