// name: ScalarDeletingDtor_0x170  // src: GUESS (confidence: medium) (calls base dtor, then frees self with size 0x170 when flags bit 0 set)
#include "types/MarketplaceContentEntry.h"
extern "C" void MarketplaceContent_dtor_bdb80(MarketplaceContentEntry* self) noexcept;

// Deleting dtor thunk: run base dtor, conditionally free with size 0x170, return self.
extern "C" char* sub_1401202c0(MarketplaceContentEntry* self, unsigned flags) {
    MarketplaceContent_dtor_bdb80(self);
    if ((flags & 1) != 0)
        operator_delete_sized((char*)self, 0x170);
    return (char*)self;
}
