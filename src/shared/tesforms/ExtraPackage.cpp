// ExtraPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPackage.h
#include "types/ExtraPackage.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417ed3d0[];
extern "C" uint32_t DAT_14219e55c;

// sub_14018f610  name: ExtraPackage::~ExtraPackage  // src: COMMONLIB (vtable slot 0x0: ~ExtraPackage() override)
void* ExtraPackage::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f610);
    ExtraPackage* self /* src: GUESS (high) */ = this;
    // Reset the vtable pointer to ExtraPackage's.
    *(void**)self = BSExtraData_vftable;
    // Bit 0 of flags requests freeing the object (size 0x28).
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}

// sub_1401819e0  name: ExtraPackage::ExtraPackage  // src: GUESS (confidence: high) (sets vtable, zeroes fields at +0x08/+0x10, initializes flags; source comment says default constructo)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401819e0: ExtraPackage default constructor
void* ExtraPackage::Construct_1401819e0() {
    SKD_FN(1401819e0);
    void* extra = (void*)this;
    ExtraPackage* p = (ExtraPackage*)extra;
    *reinterpret_cast<void**>(p) = vtbl_1417ed3d0;
    p->next = 0;
    p->package = 0;
    p->index = BSUntypedPointerHandle_16_10_hNull;
    p->target |= 0xFFFFu;
    *(uint8_t*)&p->actionComplete &= 0xF8u;
    return extra;
}
