// ExtraPortalRefData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPortalRefData.h
#include "types/BSExtraData.h"
#include "types/ExtraPortalRefData.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1401863d0_ownedBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401863d0_ownedBlock;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ea438[];
extern "C" char DAT_1417e5f20[];

// sub_14017d5d0  name: ExtraPortalRefData::~ExtraPortalRefData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraPortalRefData())
// sub_14017d5d0: calls sub_1401863d0(self); if (flags & 1) sub_1415a743c(self, 0x18); returns self. (src: GUESS (low))
void* ExtraPortalRefData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d5d0);
    ExtraPortalRefData* self /* src: GUESS (high) */ = this;
    self->Destruct();
    if ((flags & 1) != 0)  // bit 0 set: free the object after destruction
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}

// sub_1401863d0  name: ExtraPortalRefData::~ExtraPortalRefData  // src: EXE (stores the vtables ExtraPortalRefData -> BSExtraData into its object in this order (RTTI))
// sub_1401863d0: ExtraPortalRefData dtor body; releases +0x10 (8-byte block) then rebases vptr to BSExtraData.
void** ExtraPortalRefData::Destruct() {
    SKD_FN(1401863d0);
    *(void**)this = ExtraPortalRefData_vftable;
    Opaque_1401863d0_ownedBlock* ownedBlock = (Opaque_1401863d0_ownedBlock*)this->data;  // src: GUESS (medium) block owned at +0x10
    if (ownedBlock)
        operator_delete_sized(ownedBlock, 8);
    this->data = nullptr;
    *(void**)this = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_140186420  name: ExtraPortalRefData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140186420: compares 2-element 32-bit arrays at +0x10 for inequality
unsigned int ExtraPortalRefData::IsNotEqual_140186420(BSExtraData* rhs) {
    SKD_FN(140186420);
    uint32_t* lhsWords = (uint32_t*)this->data;
    uint32_t* rhsWords = *(uint32_t**)((char*)rhs + 0x10);
    if (!lhsWords) {
        if (!rhsWords)
            return (unsigned int)(bool)(false);
    } else if (rhsWords) {
        for (s64 i = 0; i < 2; ++i) {
            if (lhsWords[i] != rhsWords[i])
                return (unsigned int)(bool)(true);
        }
        return (unsigned int)(bool)(false);
    }
    return (unsigned int)(bool)(true);
}
