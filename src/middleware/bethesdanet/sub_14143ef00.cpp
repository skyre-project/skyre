// name: bnet::Catalog::ListCategoryPathRequest::Base::~Base_14143ef00  // src: GUESS (confidence: medium) (sets the vtable 141b178a0, releases the kept answer and destroys the base request; class named after the one behind it, ListCategoryPathRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b178a0[];

extern "C" void* sub_14143ef00(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ListCategoryPathRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
