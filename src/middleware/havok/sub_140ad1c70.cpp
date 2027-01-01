// name: hkbBehaviorGraph::~hkbBehaviorGraph  // src: COMMONLIB (vtable slot 0x0: ~hkbBehaviorGraph() override)
// sub_140ad1c70: pre-hook call on a1, then flag-gated dispatch via TLS object vtable slot +0x10 (or direct sub_141177a80 with 0x130).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkbBehaviorGraph_dtor_cb5a0(hkbBehaviorGraph* self);  // 140acb5a0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ad1c70(hkbBehaviorGraph* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbBehaviorGraph_dtor_cb5a0(self);
    havok::FinishDelete(self, deleteFlags, 0x130);
    return self;
}
