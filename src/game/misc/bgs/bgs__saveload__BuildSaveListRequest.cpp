// bgs__saveload__BuildSaveListRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bgs__saveload__BuildSaveListRequest.h
#include "types/bgs__saveload__Request.h"
#include "types/bgs__saveload__BuildSaveListRequest.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140991560  name: bgs::saveload::BuildSaveListRequest::~BuildSaveListRequest  // src: GUESS (confidence: medium) (calls a destructor-like routine on self, then conditionally frees memory on flag bit 0 scalar deleti)
// Calls sub_140632b80(this); if (flag & 1) calls sub_1415a743c(); returns this.
bgs__saveload__BuildSaveListRequest* bgs__saveload__BuildSaveListRequest::Destruct_140991560(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140991560);
    this->SaveOperationRequest();
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
