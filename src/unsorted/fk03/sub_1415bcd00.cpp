// name: ReleaseMember140  // src: GUESS (confidence: low) (thin wrapper passing this+0x140 with release=true to sub_14010db70; owner class unknown)
// sub_1415bcd00: forwards (this + 0x140, true) to sub_14010db70
#include "types/MarketplaceContentEntry.h"

extern "C" void ClearRecordPool(void* v, bool release);  // 14010db70

extern "C" void sub_1415bcd00(MarketplaceContentEntry* self) {
    ClearRecordPool(&self->unk140, true);
}
