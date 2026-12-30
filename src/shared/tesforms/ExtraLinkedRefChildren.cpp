// ExtraLinkedRefChildren: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLinkedRefChildren.h
#include "types/ExtraLinkedRefChildren.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017d010_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14017d010_a0 {
    unsigned char _pad_0[0x18];
    char* children;  // 18  src: GUESS (medium)
};
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017d010  name: ExtraLinkedRefChildren::~ExtraLinkedRefChildren  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLinkedRefChildren())
ExtraLinkedRefChildren* ExtraLinkedRefChildren::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14017d010);
    char* entry = ((char*)this) + 0x18;  // src: GUESS (low)
    if (*(int*)&this->linkedChildren >= 0)
        entry = ((Struct_14017d010_a0*)this)->children;
    char* slot;  // src: GUESS (low)
    if (entry) {
        BSTSmallArrayHeapAllocatorCore_Deallocate((char*)&this->linkedChildren);  // src: GUESS (low)
        slot = (char*)&this->linkedChildCount;
        this->linkedChildCount = 0;
    } else {
        slot = (char*)&this->linkedChildCount;
    }
    BSTArrayBase_dtor_e0ca0(slot);
    (*(void**)this) = BSExtraData_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}
