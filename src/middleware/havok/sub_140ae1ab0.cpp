// name: hkbBehaviorGraphData::~hkbBehaviorGraphData  // src: COMMONLIB (vtable slot 0x0: virtual ~hkbBehaviorGraphData() = default)
// sub_140ae1ab0: flag-gated dispatch via TLS-held object vtable slot 0x10; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraphData.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbBehaviorGraphData_dtor_005c0(hkbBehaviorGraphData*);  // 140b005c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae1ab0(hkbBehaviorGraphData* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbBehaviorGraphData_dtor_005c0(self);
    havok::FinishDelete(self, deleteFlags, 0x80);
    return self;
}
