// name: hkbBehaviorGraphStringData::~hkbBehaviorGraphStringData  // src: COMMONLIB (vtable slot 0x0: virtual ~hkbBehaviorGraphStringData() = default)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae1bb0: flag-driven dispatch on a TLS-held object; returns a1.
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbBehaviorGraphStringData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbBehaviorGraphStringData_dtor_e0370(void*);  // 140ae0370

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae1bb0(hkbBehaviorGraphStringData* self, unsigned flags) throw(...) {
    hkbBehaviorGraphStringData_dtor_e0370(self);
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
