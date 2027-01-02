// name: ReleaseSharedPtrPair  // src: GUESS (confidence: low) (decrements refcounts at self[1] then self[0] with interlocked ops, destroying at zero)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "engine_views.h"
#include <intrin.h>

namespace {
// Struct_1408a66b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a66b0_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1408a66b0_self) == 0x10, "Struct_1408a66b0_self layout");
}
// Releases the two refcounted pointers held at self[1] and self[0] (shared-ptr style release).
extern "C" void sub_1408a66b0(Struct_1408a66b0_self* self) throw(...) {
    NiRefObject* second = (NiRefObject*)self->unk08;  // src: GUESS (medium)
    if (second) {
        if (_InterlockedExchangeAdd((volatile long*)&second->_refCount, -1) == 1)
            second->DeleteThis();
    }
    CountedObject* first = (CountedObject*)self->unk00;  // src: GUESS (medium)
    if (first) {
        if (_InterlockedExchangeAdd((volatile long*)&first->refCount, -1) == 1)
            ((PolymorphicObject*)first)->DeletingDtor(1);
    }
}
