// bgs__saveload__LoadEntryRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bgs__saveload__LoadEntryRequest.h
#include "types/bgs__saveload__Request.h"
#include "types/bgs__saveload__LoadEntryRequest.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14062df80  name: bgs::saveload::LoadEntryRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of bgs::saveload::Request; 1 of 1 other sourced functions in this slot have the name)
// sub_14062df80: calls sub_140632b80(this); if (flag & 1) calls sub_1415a743c(); returns this.
bgs__saveload__LoadEntryRequest* bgs__saveload__LoadEntryRequest::Destruct_14062df80(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14062df80);
    this->SaveOperationRequest();
    // bit 0 of flag selects the second call
    if (flag & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
