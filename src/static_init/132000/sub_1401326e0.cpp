// name: LoadOrder_SSB::~LoadOrder_SSB  // src: GUESS (confidence: medium) (runs a destructor-body hook, then conditionally frees 0xd8 bytes via sized delete when bit 0 is set)
// Conditional sized release of an object (0xd8 bytes) after a pre-release hook; returns the object pointer.
#include "types/StorageSpaceBar.h"
#include "types/LoadOrder_SSB.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_1401326e0(LoadOrder_SSB* self, char freeFlag /* src: GUESS (medium) */) {
    self->Destruct_1415f3690();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)self, 0xd8u);
    return (void*)self;
}
