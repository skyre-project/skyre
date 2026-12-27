// ExtraHealth: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHealth.h
#include "types/ExtraHealth.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017ccd0  name: ExtraHealth::~ExtraHealth  // src: COMMONLIB (vtable slot 0x0: ~ExtraHealth() override = default)
// BSExtraData scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x18); return this.
ExtraHealth* ExtraHealth::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017ccd0);
    *(void**)this = BSExtraData_vftable;
    // bit 0 set: the dtor also frees the 0x18-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140181630  name: ExtraHealth::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares the float values at offset +0x10 of two objects for inequality.
bool ExtraHealth::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140181630);  // src: GUESS (confidence: medium) (read off the code: this -> ExtraHealth)
    return this->health != *(const float*)((const char*)rhs + 0x10);
}
