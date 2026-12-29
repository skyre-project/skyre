// ExtraCollisionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCollisionData.h
#include "types/BSExtraData.h"
#include "types/ExtraCollisionData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea498[];
extern "C" char DAT_1417e5f20[];

// sub_14017c610  name: ExtraCollisionData::~ExtraCollisionData  // src: COMMONLIB (vtable slot 0x0: ~ExtraCollisionData() override)
// sub_14017c610: calls sub_140186630, then if (a2 & 1) calls sub_1415a743c(a1, 0x18); returns a1.
void* ExtraCollisionData::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c610);
    ExtraCollisionData* self /* src: GUESS (high) */ = this;
    self->Destruct();  // src: GUESS (low)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140186630  name: ExtraCollisionData::~ExtraCollisionData  // src: GUESS (confidence: medium) (base-dtor body: vptr swap, member release, vptr to BSExtraData)
void** ExtraCollisionData::Destruct() {
    SKD_FN(140186630);
    *(void**)this = ExtraCollisionData_vftable;
    operator_delete_sized(this->collisionData, 4);
    *(void**)this = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_140186670  name: ExtraCollisionData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: low) (named from their use)
// Compares pointed-to 32-bit fields at +0x10 of two objects for inequality.
unsigned int ExtraCollisionData::IsNotEqual_140186670(BSExtraData* rhs) {
    SKD_FN(140186670);
    const int* lhsId = (const int* const)this->collisionData;
    const int* rhsId = *(const int* const*)((const char*)rhs + 0x10);
    if (!lhsId) {
        if (!rhsId)
            return (unsigned int)(bool)(false);
    } else if (rhsId && *lhsId == *rhsId) {
        return (unsigned int)(bool)(false);
    }
    return (unsigned int)(bool)(true);
}
