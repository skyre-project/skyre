// PathingLockData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingLockData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathingLockData.cpp.
#include "types/MemoryManager.h"
#include "mem_tag_ref20_spin_guards.h"
#include "types/PathingLockData.h"
struct PathingLockData;

// Opaque_140268280_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140268280_block;
extern "C" char vtbl_1418dd818[];
extern "C" char vtbl_1418dd7e0[];
extern "C" void ActorLockData_dtor(PathingLockData*);  // 140268280

// sub_1404e2550  name: PathingLockData::~PathingLockData  // src: LE_MAP (??1PathingLockData@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404e2550 -- BSPathingLockData-style dtor: set base vtable, destroy the member at +0x18, set derived vtable.
void PathingLockData::Destruct() {
    SKD_FN(1404e2550);
    // Base vtable is installed first; the member at +0x18 is torn down before the derived vtable is restored.
    (*(const PathingLockData_vtbl**)(this)) = (const PathingLockData_vtbl*)vtbl_1418dd818;
    ActorLockData_dtor((PathingLockData*)&this->actorLockData);
    (*(const PathingLockData_vtbl**)(this)) = (const PathingLockData_vtbl*)vtbl_1418dd7e0;
}
