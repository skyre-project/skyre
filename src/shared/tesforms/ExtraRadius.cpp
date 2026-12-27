// ExtraRadius: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRadius.h
#include "types/ExtraRadius.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d6f0  name: ExtraRadius::~ExtraRadius  // src: COMMONLIB (vtable slot 0x0: ~ExtraRadius() override)
// BSExtraData scalar deleting destructor (vftable store, optional sized free, return this)
void** ExtraRadius::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d6f0);
    ExtraRadius* self /* src: GUESS (high) */ = this;
    // reset the vftable pointer to ~ExtraRadius's class vtable
    *((void**)self) = BSExtraData_vftable;
    // bit 0 is the deleting flag; free the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}

// sub_140185670  name: ExtraRadius::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares the float field at offset +0x10 of two objects for inequality.
bool ExtraRadius::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140185670);  // src: GUESS (confidence: medium) (read off the code: this -> ExtraRadius)
    return this->radius != *(const float*)((const char*)rhs + 0x10);
}
