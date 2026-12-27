// ExtraUniqueID: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraUniqueID.h
#include "types/ExtraUniqueID.h"
#include "types/BSExtraData.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017ddb0  name: ExtraUniqueID::~ExtraUniqueID  // src: COMMONLIB (vtable slot 0x0: ~ExtraUniqueID() override = default)
// BSExtraData scalar deleting dtor: set vtable, free(this, 0x18) if flag bit 0 set, return this.
void* ExtraUniqueID::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017ddb0);
    ExtraUniqueID* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    // bit 0 of flags requests delete; the object is 0x18 bytes
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_14018b1c0  name: ExtraUniqueID::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_14018b1c0: compares two structs for inequality at offsets +0x14 (u16) and +0x10 (u32)
unsigned int ExtraUniqueID::IsNotEqual_14018b1c0(BSExtraData* rhs) {
    SKD_FN(14018b1c0);
    bool res = false;
    if (*(const uint16_t*)((const char*)rhs + 0x14) != (const uint16_t)this->uniqueID)
        return (unsigned int)(bool)(true);
    if (*(const uint32_t*)((const char*)rhs + 0x10) != (const uint32_t)this->baseID)
        res = true;
    return (unsigned int)(bool)(res);
}
