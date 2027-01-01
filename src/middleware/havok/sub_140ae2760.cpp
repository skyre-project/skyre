// name: hkbComputeDirectionModifierInternalState::~hkbComputeDirectionModifierInternalState  // src: EXE (RTTI: slot 0 of hkbComputeDirectionModifierInternalState's vtable, the deleting destructor)
// sub_140ae2760: hkBaseObject ctor/dispatch – sets vtable, releases or forwards via TLS object (flag-gated).
#include "types/hkbComputeDirectionModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140ae2760(__int64 objAddr /* src: GUESS (medium) */, unsigned deleteFlags /* src: GUESS (medium) */) throw(...) {
    hkbComputeDirectionModifierInternalState* self = (hkbComputeDirectionModifierInternalState*)objAddr;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete((void*)objAddr, deleteFlags, 0x30);
    return objAddr;
}
