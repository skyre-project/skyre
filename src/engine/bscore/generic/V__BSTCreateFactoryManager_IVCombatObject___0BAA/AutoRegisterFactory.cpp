// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_141943b88[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" AutoRegisterFactory* AutoRegisterFactory_delete_16970(AutoRegisterFactory*, bool freeSelf /* src: GUESS (medium) */);  // 140816970

// sub_140809850  name: AutoRegisterFactory<BSTDerivedCreator<CombatAimController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140809850: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatAimController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140809850);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (sized delete of 8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408099b0  name: AutoRegisterFactory<BSTDerivedCreator<CombatTrackTargetAimController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408099b0: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if flag&1, free 8 bytes; return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatTrackTargetAimController(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408099b0);
    // vtable pointer is written before the optional free
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809b10  name: AutoRegisterFactory<BSTDerivedCreator<CombatMeleeAimController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMeleeAimController(unsigned int shouldFree /* src: GUESS (medium) */) {
    SKD_FN(140809b10);
    // Store the IBSTCreator vtable pointer first.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the 8-byte object.
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809cd0  name: AutoRegisterFactory<BSTDerivedCreator<CombatProjectileAimController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vtable, optional sized delete(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatProjectileAimController(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140809cd0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140809e30  name: AutoRegisterFactory<BSTDerivedCreator<CombatDisableAimController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optionally free this (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatDisableAimController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140809e30);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14080faa0  name: AutoRegisterFactory<BSTDerivedCreator<CombatAreaRadius,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatAreaRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080faa0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080fc30  name: AutoRegisterFactory<BSTDerivedCreator<CombatAreaReference,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatAreaReference(unsigned int shouldFree /* src: GUESS (high) */) {
    SKD_FN(14080fc30);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14080fdc0  name: AutoRegisterFactory<BSTDerivedCreator<CombatAreaStandard,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vftable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatAreaStandard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080fdc0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14080ff50  name: AutoRegisterFactory<BSTDerivedCreator<CombatAreaHoldPosition,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vptr, optionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatAreaHoldPosition(unsigned int flags) {
    SKD_FN(14080ff50);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1408164e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatCoverSearch,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatCoverSearch(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408164e0);
    // Store the class vtable pointer into the object's first slot.
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the 8-byte object (scalar deleting destructor pattern).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140816640  name: AutoRegisterFactory<BSTDerivedCreator<CombatCoverSearchResult,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting destructor: set vptr, optionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatCoverSearchResult(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140816640);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408167d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatCoverLocation,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408167d0: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this, 8)); returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatCoverLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408167d0);
    // reset vtable pointer to the IBSTCreator<CombatObject> vtable before optional free
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140816970  name: AutoRegisterFactory<BSTDerivedCreator<CombatCoverSearchDebugData,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatCoverSearchDebugData,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_140816970: scalar deleting dtor for CombatObject creator; sets vptr, frees if (flags & 1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatCoverSearchDebugData(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(140816970);
    // Reset the vtable pointer to the CombatObject creator vtable before any free.
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    if ((freeSelf & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14082f430  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMelee,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082f430: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, sized-free if (flags & 1), returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMelee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f430);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14082f590  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemRanged,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for a CombatObject-family creator: set vtable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemRanged(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f590);
    // Install this class's vtable before anything else runs.
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object (sized 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f6f0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemShield,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShield(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14082f6f0);
    // Install this class's vtable before the optional free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests deleting behaviour: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14082f850  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemOneHandedBlock,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14082f850: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free(this,8), return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemOneHandedBlock(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14082f850);
    // store the vtable pointer for this creator
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests the deleting behaviour: free the object (size 8)
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082f9b0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemTorch,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemTorch(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14082f9b0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14082fec0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14082fec0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830020  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830020: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free; return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830020);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408301c0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor thunk for IBSTCreator<CombatObject>: set vptr, optionally sized-free (8 bytes), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408301c0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830360  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterReanimate,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830360: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, conditionally frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830360);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140830500  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830500: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees (size 8) if flag bit0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830500);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830660  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830660: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free-thunk(this)); returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830660);
    // bit 0 of flags requests freeing the object after the vptr is reset
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140830800  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, free if flag bit0 set (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830800);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit0 requests delete of the object (size 8)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830960  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830960);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the object after the vtable is installed (8-byte size)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140830b00  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830b00: IBSTCreator<CombatObject> scalar deleting destructor (vtable store, optional free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterReanimate(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140830b00);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object's storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140830ca0  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterParalyze,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vptr, conditionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterParalyze(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140830ca0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140830e40  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, free if flags & 1.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140830e40);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140830fa0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140830fa0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140830fa0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags selects whether the object memory is freed (8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831140  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831140);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (8-byte block)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408312a0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408312a0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees if (flags&1), returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408312a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831440  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831440);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408315e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterOffensive,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408315e0: CombatObject-style scalar deleting dtor (vptr store, optional free if a2&1, return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408315e0);
    // store the vtable pointer for this class
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140831740  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterScript,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterScript(unsigned int flags) {
    SKD_FN(140831740);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408318d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408318d0: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, conditional free of size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408318d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831a30  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140831a30);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself, with size 8 passed to the free routine.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831b90  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, free(this, 8) if flag bit 0 set, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831b90);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831cf0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, free if flag bit 0 set, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140831cf0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140831e50  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140831e50);
    // Install the vtable pointer, then optionally run the bit-0 cleanup path.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140831ff0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140831ff0: IBSTCreator<CombatObject> scalar deleting dtor (set vtable, optional free of size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterScript(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140831ff0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140832150  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140832150);
    // Store the vtable pointer for this class.
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (scalar deleting destructor).
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408322b0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408322b0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408322b0);
    // Install the IBSTCreator vtable before any free, as the dtor does.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140832410  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optional sized delete, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140832410);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object (sized delete of 8 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140832590  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140832590: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional sized free, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140832590);
    // Reset the vtable pointer to the IBSTCreator base before any free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of flags requests freeing the object (scalar deleting dtor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140832790  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterWard,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140832790: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140832790);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140832930  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140832930);
    // Store the class vtable pointer; bit 0 of the flag requests a sized free (8-byte object).
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlag & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140838800  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140838800: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140838800);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140838960  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140838960);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object (8 bytes) after the vtable is reset.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140839c80  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140839c80: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees (size 8) if flag bit 0 set, returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140839c80);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b1e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b1e0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees with size 8 if flag bit0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b1e0);
    // Reset the vtable pointer to the IBSTCreator<CombatObject> vtable before any free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b3c0  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterRestore,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b3c0: IBSTCreator<CombatObject> scalar-deleting thunk (set vptr, optional free of size 8, return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b3c0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the 8-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b520  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterRestore(unsigned int freeFlags /* src: GUESS (low) */) {
    SKD_FN(14083b520);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b680  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b680: IBSTCreator<CombatObject> scalar deleting dtor (vptr set, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b680);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b7e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083b7e0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083b7e0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests the free of the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083b940  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterRestore(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14083b940);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083bb40  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083bb40: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, conditional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083bb40);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083bda0  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterSummon,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083bda0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083bf40  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083bf40: IBSTCreator<CombatObject> scalar deleting dtor (set vptr, optional free of 8-byte obj)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083bf40);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the 8-byte object after resetting the vptr
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c0a0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083c0a0: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if (flags&1) free(this, 8)); returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083c0a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14083c200  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterSummon(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14083c200);
    // Install this class's vtable pointer.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object, which is 8 bytes.
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c360  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083c360);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set: also free the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083c4c0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083c4c0: sets IBSTCreator<CombatObject> vtable; if (flags & 1) releases this (size 8); returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int flags) {
    SKD_FN(14083c4c0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14083cc90  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterStagger,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(14083cc90);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if (deleteFlags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083d210  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vtable, free if flags&1.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags) {
    SKD_FN(14083d210);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);
    return this;
}

// sub_14083d750  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083d750: IBSTCreator<CombatObject> scalar deleting-style ctor: set vptr, optionally release via sub_1415a743c(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083d750);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit 0 requests the release call
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083dc50  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting-dtor thunk for IBSTCreator<CombatObject>: set vptr, optionally free (flag bit 0), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083dc50);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14083e0f0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterStagger(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14083e0f0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083e6a0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083e6a0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees if flags&1.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags) {
    SKD_FN(14083e6a0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);
    return this;
}

// sub_14083f1d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterDisarm,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083f1d0: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, conditional sized free, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083f1d0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags selects whether the object storage is freed
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14083f6f0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, free if flag bit 0 set, return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f6f0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14083fd00  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14083fd00: vftable store + conditional sized free (scalar deleting dtor shape), returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083fd00);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140840330  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vtable, free if flag bit 0 set, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140840330);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140840900  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140840900);
    // Install this class's vtable before any optional free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140840db0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140840db0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140841790  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterCloak,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140841790);
    // Store the vtable pointer first; bit 0 of the flags requests freeing the 8-byte object.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140841cd0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140841cd0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees (size 8) if flag bit 0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140841cd0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408420f0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor: set vtable; if (flags & 1) free(this, 8); return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408420f0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140842600  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140842600: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free(this, 8))
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140842600);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140842b80  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditionally free(this, 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140842b80);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408430a0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408430a0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees (size 8) if flags&1, returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408430a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object's memory
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140843880  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterLight,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140843880: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized delete).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140843880);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 set: free the object after the vtable store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140843e00  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> deleting dtor: set vptr, optional free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140843e00);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140844380  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140844380: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of 8 bytes, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140844380);
    // Store the vtable pointer for the creator object.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object's 8-byte storage.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140844880  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140844880: IBSTCreator<CombatObject> scalar deleting dtor (set vptr, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140844880);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140844c50  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140844c50: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr, optional sized free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140844c50);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object after the vptr is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408451b0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408451b0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408451b0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140845ae0  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterInvisibility,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140845ae0);
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140846020  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, free if flag bit0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140846020);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit0 requests freeing the object itself (deleting dtor), size 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408463d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408463d0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, conditionally frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408463d0);
    // Store the vtable pointer first; the object is then freed only when bit 0 of flags is set.
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140846950  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditionally sized-free this, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846950);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the deleting-dtor flags requests freeing the object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140846e90  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting destructor: sets the vftable, then frees the 8-byte object via sub_1415a743c when bit 0 of the flag is set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846e90);
    // Store the vftable pointer first; the free below only runs for the deleting variant.
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408473b0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vtable, conditionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408473b0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140847d10  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterBoundItem,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140847d10: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, conditionally frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140847d10);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140848250  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vftable, optionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140848250);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408487d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408487d0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408487d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140848b80  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_140848b80: scalar deleting dtor for CombatObject creator; sets vptr, conditional delete(this, 8), returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int flags) {
    SKD_FN(140848b80);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408490a0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408490a0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees with size 8 if flag bit 0 set
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408490a0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)  // bit 0 = free the storage after the dtor
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408495c0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408495c0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional sized delete of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408495c0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849940  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterArmor,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vptr, conditionally sized-delete (8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849940);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849aa0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, conditionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849aa0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849c00  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849c00: scalar deleting destructor for IBSTCreator<CombatObject>; sets vptr, frees if flags&1
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849c00);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140849d60  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849d60);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140849ec0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140849ec0: scalar deleting dtor for IBSTCreator<CombatObject> (set vptr; if (flags&1) free 8 bytes; return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140849ec0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14084a020  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14084a020: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14084a020);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14084a1e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatMagicCasterTargetEffect,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14084a1e0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, frees this (size 8) if flag bit 0 set, returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14084a1e0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14084a360  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14084a360);
    // store the vtable pointer first, as in any destructor
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 requests freeing the object itself (size 8)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14084a4c0  name: AutoRegisterFactory<BSTDerivedCreator<CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vtable, conditionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterTargetEffect(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14084a4c0);
    // Vtable pointer is written first; bit 0 of the flag byte requests the free.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408583f0  name: AutoRegisterFactory<BSTDerivedCreator<CombatTargetLocation,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vtable, optional sized delete (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatTargetLocation(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408583f0);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408585c0  name: AutoRegisterFactory<BSTDerivedCreator<CombatTargetLocationSearch,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408585c0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees with size 8 if flag bit0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatTargetLocationSearch(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408585c0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140858720  name: AutoRegisterFactory<BSTDerivedCreator<CombatTargetLocationSearchResult,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatTargetLocationSearchResult(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140858720);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14085e540  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationRef>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting dtor: set vptr, optional sized free, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_14085e540(bool flag) {
    SKD_FN(14085e540);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if (flag)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140862d60  name: AutoRegisterFactory<BSTDerivedCreator<CombatTargetSelectorStandard,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatTargetSelectorStandard,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatTargetSelectorStandard(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140862d60);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (deleteFlags & 1)  // bit 0 requests freeing the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);
    return this;
}

// sub_140862ec0  name: AutoRegisterFactory<BSTDerivedCreator<CombatTargetSelectorFixed,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_140862ec0: IBSTCreator<CombatObject> scalar deleting dtor (vtbl store, optional sized free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatTargetSelectorFixed(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140862ec0);
    // Install the creator vtable first; bit 0 of the flags requests freeing the object.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408634d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatThreat,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatThreat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408634d0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14088f7d0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_14088f7d0: IBSTCreator<CombatObject> scalar deleting dtor (vftable store, conditional sized free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_14088f7d0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14088f7d0);
    // Install the IBSTCreator<CombatObject> vftable before any free.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 requests freeing the object itself (sized delete of 8 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408938e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlank,CombatPathingSearchPolicyFlank>,CombatPathDestinationRef>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// IBSTCreator<CombatObject> scalar deleting destructor: set vptr, optional sized delete
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408938e0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408938e0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object after the vptr reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140893da0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlankDistant,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_140893da0: scalar deleting dtor for CombatObject creator (vptr store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_140893da0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140893da0);
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14089b860  name: AutoRegisterFactory<BSTDerivedCreator<CombatFlankingSearchData,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatFlankingSearchData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14089b860);
    *((void**)this) = IBSTCreator_CombatObject_vftable;  // reset vtable pointer
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);  // free 8-byte object
    return this;  // src: GUESS (low)
}

// sub_1408a2560  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindHideCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408a2560: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408a2560(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a2560);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests the delete-and-free path
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408a41c0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFlee,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408a41c0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees if flags&1, returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408a41c0(unsigned int flags) {
    SKD_FN(1408a41c0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408aeb70  name: AutoRegisterFactory<BSTDerivedCreator<DiveBombSpeedController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<DiveBombSpeedController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting destructor stub: set vtable, conditionally free, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_DiveBombSpeedController(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1408aeb70);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408bda60  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyReturnToCombatArea,CombatPathingSearchPolicyStandard>,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408bda60: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if flags&1 free 8 bytes; return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408bda60(unsigned int flags) {
    SKD_FN(1408bda60);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1408beb70  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyExitWater,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_1408beb70: scalar deleting dtor for an IBSTCreator<CombatObject>-style object (vtbl store, optional sized free).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408beb70(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408beb70);
    (*(void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408bfa20  name: AutoRegisterFactory<BSTDerivedCreator<CombatDisableActionController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408bfa20: IBSTCreator<CombatObject> scalar deleting dtor (sets vptr; if (flags&1) sized free(this,8)); returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatDisableActionController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408bfa20);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 set means delete-on-destroy: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cbe70  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearch,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408cbe70: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this,8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408cbe70(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cbe70);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 set means the caller asked for the object to be freed
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cc470  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicySearchWander,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408cc470: IBSTCreator<CombatObject> scalar deleting dtor (vtable store; free(this,8) if flag bit0)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408cc470(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cc470);
    // Store the vtable pointer first; the deleting path below frees the object.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408d5410  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408d5410: scalar deleting dtor for IBSTCreator<CombatObject> (vptr store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408d5410(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d5410);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e6940  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathingDebugData,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e6940: IBSTCreator<CombatObject> scalar deleting dtor (set vptr; if (flags&1) free(this); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathingDebugData(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e6940);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e8d00  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
void* AutoRegisterFactory::DeletingDtor_CombatPathRequestStandard_CombatPathDestinationLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e8d00);
    AutoRegisterFactory* ret = this;  // src: GUESS (medium) returned unchanged, as scalar deleting dtors do
    (*(void**)this) = IBSTCreator_CombatObject_vftable;  // vptr store, same 8-byte slot at offset 0
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return ret;  // src: GUESS (low)
}

// sub_1408e8eb0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestStandard,CombatPathDestinationRef>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e8eb0: scalar deleting dtor for IBSTCreator<CombatObject>; sets vtable, frees (size 8) if DL&1.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestStandard_CombatPathDestinationRef(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e8eb0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408e9060  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationLocations>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9060: scalar deleting dtor for IBSTCreator<CombatObject>; sets vptr, conditionally frees (size 8), returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationLocations(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408e9060);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e91f0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestMultiGoal,CombatPathDestinationRefs>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e91f0: scalar deleting dtor for IBSTCreator<CombatObject> (vtable store, conditional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestMultiGoal_CombatPathDestinationRefs(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408e91f0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e93a0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationLocations>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<CombatObject>: set vptr, conditionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationLocations(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e93a0);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9530  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestWeightedMultiGoal,CombatPathDestinationRefs>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<CombatObject>: set vptr, free with size 8 if flag bit 0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestWeightedMultiGoal_CombatPathDestinationRefs(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e9530);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    // Bit 0 of the flags requests freeing the object (size 8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e96e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestStraightPath,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e96e0: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestStraightPath(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1408e96e0);
    *((void**)this) = IBSTCreator_CombatObject_vftable;  // store vtable pointer first
    if ((freeFlag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e9890  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestRotatePath,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9890: IBSTCreator<CombatObject> scalar deleting dtor (set vtable; if (flags&1) free(this, 8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestRotatePath(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9890);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9a60  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9a60: IBSTCreator<CombatObject> scalar deleting dtor (vptr store, optional free of 8-byte object).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestFlight_CombatPathDestinationLocation(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408e9a60);
    // Store the IBSTCreator vtable pointer at the start of the object.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9c40  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestFlight,CombatPathDestinationRef>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9c40: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestFlight_CombatPathDestinationRef(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9c40);
    *(void**)this = IBSTCreator_CombatObject_vftable;  // reset vtable to the IBSTCreator base
    if (flags & 1)  // bit 0 set: deleting dtor, free the 8-byte block
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408e9e10  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestOrbit,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestOrbit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9e10);
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408e9fe0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestLanding,CombatPathDestinationLocation>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408e9fe0: set IBSTCreator<CombatObject> vtable; if (flags & 1) free-with-size 8; return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestLanding(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408e9fe0);
    // Install the IBSTCreator<CombatObject> vtable pointer at offset 0.
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408ea160  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestHover,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408ea160: IBSTCreator<CombatObject> scalar deleting dtor (vtable store, conditional sized free(this, 8)).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea160);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1408ea2e0  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestFlyingAttack,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatPathRequestFlyingAttack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea2e0);
    // Reset the object's vtable pointer to this class's vtable.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    // Bit 0 set means the object should be freed after destruction (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408ea440  name: AutoRegisterFactory<BSTDerivedCreator<CombatApproachTargetSpeedController,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
// sub_1408ea440: IBSTCreator<CombatObject> scalar deleting dtor (store vtable; free if flag bit0)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatApproachTargetSpeedController(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ea440);
    // Store the creator vtable into the object's first slot.
    *((void**)this) = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1408ec970  name: AutoRegisterFactory<BSTDerivedCreator<CombatPathT<CombatPathRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,CombatPathDestinationNone>,CombatObject>,BSTCreateFactoryManager<unsigned int,CombatObject,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<CombatObject>; the LE vtable of the class has the same number of slots and this function there; 187 of 187 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_1408ec970(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ec970);
    *(void**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)  // bit0 requests freeing the object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
