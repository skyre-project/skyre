// name: hkbManualSelectorGeneratorInternalState::~hkbManualSelectorGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbManualSelectorGeneratorInternalState's vtable, the deleting destructor)
// sub_140ae4290: hkBaseObject release/destroy with flag-driven free via TLS allocator
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbManualSelectorGeneratorInternalState.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbManualSelectorGeneratorInternalState* sub_140ae4290(hkbManualSelectorGeneratorInternalState* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x18);
    return self;
}
