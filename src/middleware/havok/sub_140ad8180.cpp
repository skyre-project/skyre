// name: hkbAnimationBindingSet::~hkbAnimationBindingSet  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140ad8180: flag-gated dispatch via TLS-held object vtable (+0x10); returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkbAnimationBindingSet.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbAnimationBindingSet_dtor_f9a30(void* a);  // 140af9a30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ad8180(hkbAnimationBindingSet* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbAnimationBindingSet_dtor_f9a30(self);
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
