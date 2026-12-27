// WeightedModifierVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeightedModifierVisitor.h
#include "types/WeightedModifierVisitor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141ac73a8[];
extern "C" char DAT_141ac73e8[];
extern "C" char DAT_141ac7428[];

// sub_141226be0  name: WeightedModifierVisitor<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: FO4_PDB (WeightedModifierVisitor<BSTSmartPointer<IMovementParameters,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor', vtable sim 0.73)
// WeightedModifierVisitor<BSTSmartPointer<IMovementParameters>> scalar deleting dtor: set vptr, optional free(this,8), return this.
WeightedModifierVisitor* WeightedModifierVisitor::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141226be0);
    // Reset the vtable pointer to this class's vtable before any free.
    *(void**)this = WeightedModifierVisitor_BSTSmartPointer_IMovementParameters_BSTSmartPointerIntrusiveRefCou_vftable;
    // Bit 0 of flags requests freeing the object (deleting-dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141226c10  name: WeightedModifierVisitor<MovementVector>::`scalar deleting destructor'  // src: FO4_PDB (WeightedModifierVisitor<MovementVector>::`scalar deleting destructor', vtable sim 0.73)
WeightedModifierVisitor* WeightedModifierVisitor::DeletingDtor_MovementVector(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141226c10);
    *((void**)this) = WeightedModifierVisitor_MovementVector_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_141226c40  name: WeightedModifierVisitor<NiPoint3>::`scalar deleting destructor'  // src: FO4_PDB (WeightedModifierVisitor<NiPoint3>::`scalar deleting destructor', vtable sim 0.73)
// WeightedModifierVisitor<NiPoint3> scalar deleting dtor (sets vptr, optional sized free), rva 0x1226c40
WeightedModifierVisitor* WeightedModifierVisitor::DeletingDtor_NiPoint3(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141226c40);
    *(char**)this = WeightedModifierVisitor_NiPoint3_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
