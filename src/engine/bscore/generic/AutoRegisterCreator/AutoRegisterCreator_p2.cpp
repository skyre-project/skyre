// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/AutoRegisterCreator.h"
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_14082fd50  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082fd50: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, conditional free, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14082fd50);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14082fef0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082fef0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14082fef0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830050  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830050: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees if (flags & 1).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830050);
    // Install the IBSTCreator vtable before any teardown.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408301f0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408301f0: IBSTCreator<CombatObject> scalar deleting dtor (store vptr; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408301f0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object after destruction
    if (flags & 1) ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830530  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting destructor: set vtable, conditionally delete (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830530);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830690  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Sets IBSTCreator<CombatObject> vftable on *this; if (flags & 1) frees this (size 8); returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830690);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830830  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830830: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized delete of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830830);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object after the vtable store
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830990  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830990: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; delete(this,8) if flag&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830990);
    // Scalar deleting dtor: bit 0 of flags requests freeing the 8-byte object.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140830b30  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830b30: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830b30);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;
}

// sub_140830e70  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830e70);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140830fd0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optional sized delete(this, 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830fd0);
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831170  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140831170);
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408312d0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408312d0: IBSTCreator<CombatObject> scalar deleting dtor (vtbl store; if (flags&1) free(this,8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408312d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831470  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vtable, optionally free(this, 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831470);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408319a0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free, return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(1408319a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140831b00  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140831b00: scalar deleting dtor shape; sets vptr, frees this (size 8) if DL&1, returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140831b00);
    // Reset the vtable pointer before the optional free, as a deleting destructor does.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140831c60  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831c60);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests the delete path (size 8)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831dc0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting destructor for CombatObject-creator IBSTCreator: sets vptr, conditionally frees (size 8), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(unsigned int flags) {
    SKD_FN(140831dc0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;
}

// sub_140831f60  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831f60);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests the sized free of the object
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408320c0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor: set vptr to IBSTCreator<CombatObject> vtable, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1408320c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((freeSelf & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140832220  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140832220: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140832220);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140832380  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140832380: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees (size 8) if flag bit0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140832380);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408324e0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vtable, conditionally sized-delete, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408324e0);
    // Store the IBSTCreator vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the object (sized delete of 8 bytes).
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408325e0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408325e0: sets vtable of IBSTCreator<CombatObject>, optionally calls delete helper (a2&1), returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int releaseFlags /* src: GUESS (low) */) {
    SKD_FN(1408325e0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests the delete helper
    if ((releaseFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140832960  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140832960: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, conditional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140832960);
    // Store the IBSTCreator vftable pointer before any free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140838830  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140838830);
    *(void**)this = IBSTCreator_CombatObject_vftable;  // store vtable pointer into first qword
    if (freeSelf & 1) ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);  // optional free, size 8
    return this;  // src: GUESS (low)
}

// sub_1408389d0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408389d0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized delete, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408389d0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (sized delete of 8 bytes)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083a430  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, conditionally sized-free (8 bytes).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int flags) {
    SKD_FN(14083a430);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;
}

// sub_14083b210  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b210: CombatObject-style IBSTCreator ctor/scalar-delete; sets vptr, frees if flag bit 0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b210);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b550  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b550: scalar deleting dtor - set vptr, optionally free this (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083b550);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b6b0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b6b0: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b6b0);
    // Reset the vtable pointer to the IBSTCreator<CombatObject> vftable.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the object.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b810  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b810: IBSTCreator<CombatObject> scalar deleting dtor (sets vtable, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b810);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)  // bit 0 requests freeing the object
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b970  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b970: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, conditional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b970);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083bb70  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083bb70: IBSTCreator<CombatObject> scalar deleting dtor (set vptr, optional free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083bb70);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit 0 set: free the object after resetting the vptr
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14083bf70  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083bf70);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083c0d0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083c0d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c230  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083c230: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees (size 8) if a2&1.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083c230);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c390  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083c390);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c4f0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083c4f0: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr, conditional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083c4f0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object itself (scalar deleting dtor)
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083d240  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083d240: scalar deleting dtor for CombatObject creator (vptr store, optional sized free, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083d240);
    // Reset the vtable pointer to the creator's vtbl before any free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))&operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083d7c0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vtable, free with size 8 if flag bit 0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083d7c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083dd00  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083dd00);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083e190  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083e190: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8)); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083e190);
    // Reset the vtable pointer to IBSTCreator<CombatObject>'s vtable.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (scalar deleting destructor).
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083e780  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083e780: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083e780);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14083f900  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14083f900);
    // Install the vtable pointer first; the deleting path frees the 8-byte object afterwards.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlag & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8u);
    return this;
}

// sub_14083ff50  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optionally free, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083ff50);
    // Reset the vtable pointer to IBSTCreator<CombatObject> before any free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object itself.
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408403a0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408403a0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional sized free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408403a0);
    *(void**)this = IBSTCreator_CombatObject_vftable;  // reset vptr to the IBSTCreator vtable
    if (deleteFlags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);  // scalar delete: free 8-byte object
    return this;  // src: GUESS (low)
}

// sub_140840990  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140840990);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flag requests freeing the 8-byte object
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140840f40  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140840f40: IBSTCreator<CombatObject> scalar deleting dtor (set vtable, optional free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140840f40);
    *((void**)this) = IBSTCreator_CombatObject_vftable;  // first qword is the vtable pointer
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140841d40  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140841d40: IBSTCreator<CombatObject> scalar deleting dtor (vtable store; if (flags&1) free(this,8)); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140841d40);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140842280  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140842280);
    // Install this class's vtable pointer first.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object (size 8).
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140842800  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140842800);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140842bb0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditional sized delete (8), return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140842bb0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140843110  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140843110);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140843f80  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int flags) {
    SKD_FN(140843f80);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;
}

// sub_1408443b0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408443b0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the object's memory be freed (size 8)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408448e0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditional free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408448e0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140844e40  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140844e40: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees via sub_1415a743c if flag bit 0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140844e40);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140845390  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vftable, optional free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140845390);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object after the vftable is reset
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140846090  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140846090: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140846090);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408465c0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408465c0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags) {
    SKD_FN(1408465c0);
    // Stores the vtable pointer first, then frees the 8-byte object only when bit 0 (delete flag) is set.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;
}

// sub_140846a10  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optional free(this, 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846a10);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_140846f00  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: sets vptr, conditionally frees (size 8), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846f00);
    // Reset the vtable pointer to the IBSTCreator base before any free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408474a0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408474a0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408474a0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the memory be freed after the vtable reset
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408482c0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free(this, 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408482c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned int))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_140848840  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140848840);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140848d50  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting-dtor shape for IBSTCreator<CombatObject>: set vptr, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140848d50);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object (deleting dtor).
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849250  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140849250);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408495f0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408495f0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional sized free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408495f0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the object after the vtable is restored
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140849ad0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140849ad0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849c30  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849c30: scalar deleting destructor for IBSTCreator<CombatObject>; sets vtable, frees with size 8 if flag bit 0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849c30);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (deleting-destructor path)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849d90  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849d90: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized free of 8 bytes).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849d90);
    // Install this class's vtable pointer.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (8 bytes).
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849ef0  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849ef0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional sized free).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849ef0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14084a050  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14084a050: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14084a050);
    // vtable store first; bit 0 of flags selects whether the object is freed
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14084a390  name: AutoRegisterCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14084a390);
    *(void**)this = IBSTCreator_CombatObject_vftable;  // install vtable
    if ((flags & 1) != 0)  // bit 0: free the object after destruction
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14085e570  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_14085e570(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14085e570);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14088f800  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable; if (flags & 1) sized-delete(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_14088f800(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14088f800);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;
}

// sub_140893910  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140893910: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_140893910(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140893910);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893dd0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, free with size 8 if flag bit0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_140893dd0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140893dd0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a2590  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408a2590: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if flags&1, delete(this, 8)); returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408a2590(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408a2590);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a41f0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408a41f0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a41f0);
    // Reset the object's vtable pointer before any free.
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bda90  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408bda90: IBSTCreator<CombatObject> scalar deleting dtor (sets vftable, conditional free of size 8, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408bda90(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408bda90);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flag byte requests the free of the object
    if ((deleteFlags & 1) != 0)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408befe0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408befe0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408befe0);
    // write the vtable pointer at offset 0
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // deleting variant: bit 0 requests freeing the 8-byte object
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408cbea0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408cbea0: IBSTCreator<CombatObject> ctor/scalar-deleting stub; sets vtable, optionally calls sub_1415a743c, returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408cbea0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cbea0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408cc4c0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optional free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408cc4c0(unsigned int flag) {
    SKD_FN(1408cc4c0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;
}

// sub_1408d5440  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408d5440: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, free if flag bit 0).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408d5440(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d5440);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object memory
    if ((flags & 1) != 0)
        ((void (*)(void**, unsigned))operator_delete_sized)((void**)this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e8d30  name: AutoRegisterCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e8d30: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e8d30);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object memory (sized delete of 8 bytes)
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408e8ee0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e8ee0: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8)); returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e8ee0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9090  name: AutoRegisterCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9090: IBSTCreator<CombatObject> scalar deleting dtor (set vftable; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e9090);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests the free of the object itself
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9220  name: AutoRegisterCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9220: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees if flag bit0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9220);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e93d0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, conditionally free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1408e93d0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flag selects whether the 8-byte object is released.
    if ((freeMemory & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9560  name: AutoRegisterCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9560);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9710  name: AutoRegisterCreator<CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9710: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized free, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestStraightPath(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e9710);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object itself, with size 8
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e98c0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e98c0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees with size 8 if a2&1.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestRotatePath(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e98c0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9a90  name: AutoRegisterCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9a90);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9c70  name: AutoRegisterCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9c70: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, optionally frees (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e9c70);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9e40  name: AutoRegisterCreator<CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9e40: scalar deleting dtor for IBSTCreator<CombatObject> (vtable store, optional free(this, 8))
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestOrbit(unsigned int flags) {
    SKD_FN(1408e9e40);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ea010  name: AutoRegisterCreator<CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408ea010: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, optional sized delete of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestLanding(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea010);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ea190  name: AutoRegisterCreator<CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408ea190: scalar deleting destructor for IBSTCreator<CombatObject>; sets vptr, optionally frees (size 8), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestHover(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408ea190);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object (size 8).
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ea310  name: AutoRegisterCreator<CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CombatPathRequestFlyingAttack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea310);
    // Install this class's vtable pointer at offset 0.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object (8 bytes) after destruction.
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408ec9a0  name: AutoRegisterCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_1408ec9a0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408ec9a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}
