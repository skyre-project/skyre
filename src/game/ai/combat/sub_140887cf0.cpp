// name: CombatData_ReleaseRefCountedMembers  // src: GUESS (confidence: low) (decrements refcounts on owner[5] and owner[0], deleting each at count 1; reads like dtor cleanup)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// Release two refcounted members: a1[5] (vcall +8) then a1[0] (vcall +0 with -1).
#include <windows.h>

namespace {
// Struct_140887cf0_member0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140887cf0_member0 {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140887cf0_member0) == 0x10, "Struct_140887cf0_member0 layout");
}

namespace {
// Struct_140887cf0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140887cf0_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140887cf0_owner) == 0x30, "Struct_140887cf0_owner layout");
}

extern "C" void sub_140887cf0(Struct_140887cf0_owner* owner /* src: GUESS (medium) */) {
    try {
        // Drop the ref on owner[5]; the last release calls its destructor slot.
        NiRefObject* member5 = (NiRefObject*)owner->unk28;  // src: GUESS (low)
        if (member5) {
            long prevRefs = _InterlockedExchangeAdd((volatile long*)&member5->_refCount, -1);  // src: GUESS (high)
            if (prevRefs == 1) {
                member5->DeleteThis();
            }
        }
        // Drop the ref on owner[0]; the last release calls its deleting-destructor slot with -1.
        Struct_140887cf0_member0* member0 = (Struct_140887cf0_member0*)owner->unk00;  // src: GUESS (low)
        if (member0) {
            long prevRefs = _InterlockedExchangeAdd((volatile long*)&member0->refCount, -1);  // src: GUESS (high)
            if (prevRefs == 1) {
                ((PolymorphicObject*)member0)->DeletingDtor(1);
            }
        }
    } catch (...) {
        throw;
    }
}
