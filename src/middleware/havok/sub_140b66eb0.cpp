// name: hkpConstraintOwner::~hkpConstraintOwner  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintOwner() override)
#include "types/hkpConstraintOwner.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpConstraintOwner* sub_140b66eb0(hkpConstraintOwner* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
