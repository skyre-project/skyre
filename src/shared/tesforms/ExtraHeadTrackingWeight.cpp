// ExtraHeadTrackingWeight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHeadTrackingWeight.h
#include "types/ExtraHeadTrackingWeight.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017cc70  name: ExtraHeadTrackingWeight::~ExtraHeadTrackingWeight  // src: COMMONLIB (vtable slot 0x0: ~ExtraHeadTrackingWeight() override)
void** ExtraHeadTrackingWeight::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017cc70);
    ExtraHeadTrackingWeight* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}

// sub_140189360  name: ExtraHeadTrackingWeight::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares float fields at +0x10 of two objects for inequality.
bool ExtraHeadTrackingWeight::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140189360);  // src: GUESS (confidence: medium) (read off the code: this -> ExtraHeadTrackingWeight)
    return this->weight != *(const float*)((const char*)rhs + 0x10);
}
