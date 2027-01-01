// name: hkpConstraintChainInstance::~hkpConstraintChainInstance  // src: EXE (RTTI: slot 0 of hkpConstraintChainInstance's vtable, the deleting destructor)
// sub_140b51bb0: flag-gated dispatch on a1 (sub_141177a80 or TLS-object vtable slot +0x10)
#include "types/hkMemoryAllocator.h"
#include "types/hkpConstraintChainInstance.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpConstraintChainInstance_dtor_78480(hkpConstraintChainInstance*);  // 140b78480

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpConstraintChainInstance* sub_140b51bb0(hkpConstraintChainInstance* self, unsigned flags) throw(...) {
    hkpConstraintChainInstance_dtor_78480(self);
    havok::FinishDelete(self, flags, 0x88);
    return self;
}
