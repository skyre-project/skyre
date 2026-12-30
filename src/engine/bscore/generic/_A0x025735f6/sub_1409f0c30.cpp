// name: `anonymous namespace'::SingleActorArgument::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/NiRefObject.h"
#include "types/_A0x025735f6__SingleActorArgument.h"
#include <intrin.h>

namespace {
// Struct_1409f0c30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f0c30_owner {
    unsigned char _pad_0[0x20];
    unsigned char refCounted[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f0c30_owner) == 0x28, "Struct_1409f0c30_owner layout");
}
extern "C" void BSScript_IFunctionArguments_dtor(void* a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" _A0x025735f6__SingleActorArgument* sub_1409f0c30(_A0x025735f6__SingleActorArgument* self /* src: GUESS (high) */, char deleteSelf /* src: GUESS (medium) */) {
    Struct_1409f0c30_owner* owner = (Struct_1409f0c30_owner*)self->actor;  // src: GUESS (low)
    if (owner) {
        NiRefObject* inner = (NiRefObject*)&owner->refCounted;  // src: GUESS (low)
        // Last reference released: drop the inner object.
        // Count lives at +8 of inner; the 0x3FF mask is kept as-is from the original code.
        if ((_InterlockedDecrement((volatile long*)&inner->_refCount) & 0x3FF) == 0)
            inner->DeleteThis();
    }
    BSScript_IFunctionArguments_dtor(self);  // src: GUESS (low)
    // Bit 0 requests freeing the block itself (size 0x18).
    if (deleteSelf & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
