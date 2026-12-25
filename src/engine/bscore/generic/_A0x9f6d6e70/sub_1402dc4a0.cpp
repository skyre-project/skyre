// name: ReleaseRefCountedMembers  // src: GUESS (confidence: low) (releases three refcounted pointers at offsets 0x10, 8, 0; no class or caller name pins it down)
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
