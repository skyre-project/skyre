// ExtraActorCause: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraActorCause.h
#include "types/ActorCause.h"
#include "types/ExtraActorCause.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c180  name: ExtraActorCause::~ExtraActorCause  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraActorCause())
// BSExtraData scalar-deleting dtor: release +0x10, reset vtable, optional free(0x18), return self.
ExtraActorCause* ExtraActorCause::DeletingDtor(unsigned int flags) {
    SKD_FN(14017c180);
    try {
        // Owned sub-object at +0x10 is released before the vtable is reset.
        ActorCause* inner = this->actorCause;  // src: GUESS (low)
        if (inner)
            inner->DecRefCount();
        *(void**)this = BSExtraData_vftable;
        // Bit 0 of flags is the scalar-deleting "free storage" request.
        if (flags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;
}
