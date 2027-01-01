// name: hkpPointToPlaneConstraintData::~hkpPointToPlaneConstraintData  // src: EXE (RTTI: slot 0 of hkpPointToPlaneConstraintData's vtable, the deleting destructor)
#include "types/hkpPointToPlaneConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpPointToPlaneConstraintData* sub_140b52410(hkpPointToPlaneConstraintData* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xc0);
    return self;
}
