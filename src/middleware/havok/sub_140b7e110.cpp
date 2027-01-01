// name: hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData  // src: COMMONLIB (vtable slot 0x0: ~hkpSimpleContactConstraintData() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpSimpleContactConstraintData.h"
#include "havok_b_delete.h"

extern "C" void hkpSimpleContactConstraintData_dtor_7ded0(hkpSimpleContactConstraintData* self);  // 140b7ded0

extern "C" hkpSimpleContactConstraintData* sub_140b7e110(hkpSimpleContactConstraintData* self, unsigned flags) throw(...) {
    hkpSimpleContactConstraintData_dtor_7ded0(self);  // ~hkpSimpleContactConstraintData
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
