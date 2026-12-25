// name: ScalarDeletingDtor_0x170  // src: GUESS (confidence: medium) (calls base dtor, then frees self with size 0x170 when flags bit 0 set)
#include "types/Struct_1415bdb80.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void MarketplaceContent_dtor_bdb80(Struct_1415bdb80* self) noexcept;

// Deleting dtor thunk: run base dtor, conditionally free with size 0x170, return self.
extern "C" char* sub_1401202c0(Struct_1415bdb80* self, char flags) {
    MarketplaceContent_dtor_bdb80(self);
    if ((flags & 1) != 0)
        operator_delete_sized((char*)self, 0x170);
    return (char*)self;
}
