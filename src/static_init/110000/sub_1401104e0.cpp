// name: DeletingDestructor_F8  // src: GUESS (confidence: medium) (calls destructor then conditionally frees 0xF8-byte block when flag bit 1 is set)
// sub_1401104e0: calls sub_1415bfad0(self); if (flags & 1) sub_1415a743c(self, 0xF8); returns self.
#include "types/Struct_1415bf9b0.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void MarketplaceContentCollection_dtor_bfad0(Struct_1415bf9b0* self) noexcept;  // 1415bfad0

extern "C" char* sub_1401104e0(Struct_1415bf9b0* self, char deleteFlags /* src: GUESS (medium) */) {
    MarketplaceContentCollection_dtor_bfad0(self);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((char*)self, 0xf8u);
    return (char*)self;
}
