// name: hkLiquidAction::~hkLiquidAction  // src: EXE (RTTI: slot 0 of hkLiquidAction's vtable, the deleting destructor)
// Flag-driven teardown/dispatch on a TLS-held manager (sub_1410ee000).
#include "types/hkLiquidAction.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void** hkpUnaryAction_dtor_50130(void** self);  // 140b50130

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_1410ee000(hkLiquidAction* self, unsigned flags) noexcept {
    hkpUnaryAction_dtor_50130((void**)self);
    havok::FinishDelete(self, flags, 0x50);
    return (void**)self;
}
