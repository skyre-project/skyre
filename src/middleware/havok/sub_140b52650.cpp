// name: hkpRagdollConstraintData::~hkpRagdollConstraintData  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintData() override)
#include "types/hkMemoryAllocator.h"
#include "types/hkpRagdollConstraintData.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkpRagdollConstraintData_dtor_65010(void*);  // 140b65010

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b52650(hkpRagdollConstraintData* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpRagdollConstraintData_dtor_65010(self);
    havok::FinishDelete(self, flags, 0x180);
    return self;
}
