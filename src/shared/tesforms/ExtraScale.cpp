// ExtraScale: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraScale.h
#include "types/ExtraScale.h"
#include <stdint.h>
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017dab0  name: ExtraScale::~ExtraScale  // src: COMMONLIB (vtable slot 0x0: ~ExtraScale() override)
// BSExtraData scalar deleting destructor: set vtable, optionally free(this, 0x18), return this.
ExtraScale* ExtraScale::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017dab0);
    // Reset the vtable to the base ExtraScale table before any free.
    *(void**)this = BSExtraData_vftable;
    // Bit 0 of flags is the "free memory" (deleting destructor) bit.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140181740  name: ExtraScale::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_140181740: compares float fields at +0x10 for inequality.
bool ExtraScale::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140181740);  // src: GUESS (confidence: medium) (read off the code: this -> ExtraScale)
    return this->scale != *(const float*)((const char*)rhs + 0x10);
}
