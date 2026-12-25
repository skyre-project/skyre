// bgs__saveload__SaveOperationRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bgs__saveload__SaveOperationRequest.h
#include "types/bgs__saveload__Request.h"
#include "types/bgs__saveload__SaveOperationRequest.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14062e240  name: bgs::saveload::SaveOperationRequest::~SaveOperationRequest  // src: GUESS (confidence: medium) (clears +0x120, optional free of 0x150 bytes)
// Clears +0x120 if set, calls sub_140632b80, conditionally calls sub_1415a743c(this,0x150) (delete-style), returns this.
bgs__saveload__SaveOperationRequest* bgs__saveload__SaveOperationRequest::Destruct_14062e240(char deleteFlags /* src: GUESS (low) */) {
    SKD_FN(14062e240);
    if (this->unk120)  // src: GUESS (medium) (non-zero check on 64-bit field)
        this->unk120 = 0;
    this->SaveOperationRequest();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x150);
    return this;
}
