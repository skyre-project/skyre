// name: hkaFootPlacementIkSolver::~hkaFootPlacementIkSolver  // src: EXE (RTTI: slot 0 of hkaFootPlacementIkSolver's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkaFootPlacementIkSolver.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140a9ef70(hkaFootPlacementIkSolver* self, unsigned flags) throw(...) {
    hkaFootPlacementIkSolver* p = self;
    *(void**)p = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xf0);
    return self;
}
