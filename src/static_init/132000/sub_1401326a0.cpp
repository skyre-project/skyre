// name: StorageSpaceBar::~StorageSpaceBar  // src: GUESS (confidence: medium) (calls a destructor body, then conditionally frees 0xd8-byte object when flag bit 1 is set scalar del)
// sub_1401326a0: calls sub_1415f3690((StorageSpaceBar*)()); if (flags & 1) sub_1415a743c(this, 0xd8); returns this.
#include "types/StorageSpaceBar.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_1401326a0(StorageSpaceBar* self, char freeFlag /* src: GUESS (medium) */) {
    self->Destruct_1415f3690();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)self, 0xd8u);
    return (void*)self;
}
