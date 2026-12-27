// ExtraFavorCost: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraFavorCost.h
#include "types/ExtraFavorCost.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c940  name: ExtraFavorCost::~ExtraFavorCost  // src: COMMONLIB (vtable slot 0x0: ~ExtraFavorCost() override)
// BSExtraData scalar deleting dtor (vtable store, conditional free of 0x18-byte object)
void* ExtraFavorCost::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c940);
    ExtraFavorCost* self /* src: GUESS (high) */ = this;
    // bit 0 set: free the 0x18-byte object after the vtable store
    *((void**)self) = BSExtraData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_140189390  name: ExtraFavorCost::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares the float field at offset +0x10 of two objects for inequality.
bool ExtraFavorCost::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140189390);  // src: GUESS (confidence: medium) (read off the code: this -> ExtraFavorCost)
    return this->cost != *(const float*)((const char*)rhs + 0x10);
}
