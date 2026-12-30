// name: ResetPendingState  // src: GUESS (confidence: low) (calls a base reset, clears a +0x68..+0x70 range if non-empty, then sets +0xE0 to -1; owner class unk)
// sub_141617cc0: post-call reset of object state (+0x68 vs +0x70 check, then +0xE0 = -1)
#include "types/Struct_141617420.h"
extern "C" void LoadOrderArchive_ApplyOrder(void* self);  // 141618410
extern "C" void SubmitLoadOrder(void* p);  // 1415e14c0

extern "C" void sub_141617cc0(Struct_141617420* self) {
    LoadOrderArchive_ApplyOrder(self);
    long long end = self->unk70;  // src: GUESS (medium) (end bound of the +0x68 range)
    // Only run the cleanup callee when the +0x68 value differs from the +0x70 bound.
    if (self->loadOrder != end)
        SubmitLoadOrder(&self->loadOrder);
    // Mark the state at +0xE0 as reset.
    self->pendingCount = -1;
}
