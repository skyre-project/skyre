// name: QueuedAttachRecord::~QueuedAttachRecord  // src: GUESS (confidence: high) (releases the three counted pointers of the QUEUED_ATTACH record; map DeleteItem and request copies call it)
// sub_1402dc4a0 -- release three smart pointers (+0x10, +8, +0)
#include "types/Struct_1402dc530.h"
#include "ref_release.h"
#include <intrin.h>

// Drops one reference: atomically decrements the count at +8 and calls the object's
// vtable slot 1 (the destructor path) when the count reaches zero.
static __forceinline void Rel(char* refObj /* src: GUESS (medium) */) {
    if (refObj) refs::Release((NiRefObject*)refObj);
}

extern "C" void sub_1402dc4a0(Struct_1402dc530* self) {
    Rel((char*)self->unk10);
    Rel((char*)self->unk08);
    Rel((char*)self->unk00);
}
