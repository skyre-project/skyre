// name: hkTrackerScanSnapshot::~hkTrackerScanSnapshot  // src: EXE (RTTI: slot 0 of hkTrackerScanSnapshot's vtable, the deleting destructor)
// sub_140ab9a20: flag-driven dispatch on a1 via TLS object vtable slot +0x10; returns a1
#include "types/hkTrackerScanSnapshot.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkTrackerScanSnapshot_dtor_b9340(hkTrackerScanSnapshot*);  // 140ab9340

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkTrackerScanSnapshot* sub_140ab9a20(hkTrackerScanSnapshot* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkTrackerScanSnapshot_dtor_b9340(self);
    havok::FinishDelete(self, flags, 0x118);
    return self;
}
