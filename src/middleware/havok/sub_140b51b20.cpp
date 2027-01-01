// name: hkpCogWheelConstraintData::~hkpCogWheelConstraintData  // src: EXE (RTTI: slot 0 of hkpCogWheelConstraintData's vtable, the deleting destructor)
#include "types/hkpCogWheelConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpCogWheelConstraintData* sub_140b51b20(hkpCogWheelConstraintData* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xc0);
    return self;
}
