// AutoRegisterCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCreator.h
#include "types/AutoRegisterCreator.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418c5038[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c8e50[];
#pragma comment(linker, "/alternatename:sub_1415a743c_free=sub_1415a743c")
extern "C" void sub_1415a743c_free(void*, unsigned int);
extern "C" char DAT_141938700[];

// sub_14044fa40  name: AutoRegisterCreator<BGSPackageDataLocation,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataLocation,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14044fa40: IBSTCreator<IPackageData> scalar deleting dtor (vptr store, conditional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044fa40);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    // bit 0 requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044fbd0  name: AutoRegisterCreator<BGSPackageDataTargetSelector,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataTargetSelector,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14044fbd0: IBSTCreator<IPackageData> scalar deleting dtor (vtable set, conditional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataTargetSelector(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044fbd0);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044fd10  name: AutoRegisterCreator<BGSPackageDataRefOLD,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataRefOLD,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14044fd10: sets IBSTCreator<IPackageData> vtable; if (a2&1) calls sub_1415a743c; returns a1.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataRefOLD(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14044fd10);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14044fe30  name: AutoRegisterCreator<BGSPackageDataFloat,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataFloat,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataFloat(unsigned int flags) {
    SKD_FN(14044fe30);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    // flags bit 0 = delete-after-destroy; the object is 8 bytes (just the vptr)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14044ff50  name: AutoRegisterCreator<BGSPackageDataInt,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataInt,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14044ff50: IBSTCreator<IPackageData> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044ff50);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    // bit 0 of flags requests the delete path, which frees the 8-byte object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140450060  name: AutoRegisterCreator<BGSPackageDataBool,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataBool,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting destructor: set vptr, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataBool(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140450060);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404501a0  name: AutoRegisterCreator<BGSPackageDataLocationWrapper,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataLocationWrapper,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataLocationWrapper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404501a0);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404527e0  name: AutoRegisterCreator<BGSPackageDataObjectList,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataObjectList,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IPackageData>: set vtable, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataObjectList(unsigned int flags) {
    SKD_FN(1404527e0);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140454330  name: AutoRegisterCreator<BGSPackageDataRef,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataRef,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IPackageData>: set vptr, free self if flag bit0 set, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataRef(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140454330);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140454890  name: AutoRegisterCreator<BGSPackageDataTopic,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSPackageDataTopic,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSPackageDataTopic(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140454890);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14045cd60  name: AutoRegisterCreator<BGSProcedureDone,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureDone,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14045cd60: IBSTCreator<IProcedure> scalar deleting dtor (vptr store, optional sized free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureDone(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045cd60);
    // Store the vtable pointer for this object.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14045eb50  name: AutoRegisterCreator<BGSProcedureAcquire,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureAcquire,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14045eb50: IBSTCreator<IProcedure> scalar deleting dtor (sets vptr; if flags&1, sized delete of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureAcquire(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045eb50);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404617b0  name: AutoRegisterCreator<BGSProcedureActivate,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureActivate,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureActivate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404617b0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404624e0  name: AutoRegisterCreator<BGSProcedureDialogue,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureDialogue,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedure> (vtable 0x1418c8e50, size 8): sets vptr, conditionally frees, returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureDialogue(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404624e0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // Bit 0 of the flags requests freeing the object itself (size 8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404642d0  name: AutoRegisterCreator<BGSProcedureDialogueActivate,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureDialogueActivate,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor: set vtable; if (flags & 1) free(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureDialogueActivate(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404642d0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140465150  name: AutoRegisterCreator<BGSProcedureEat,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureEat,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting destructor: set vptr, free if flag bit0 set, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureEat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140465150);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140467c30  name: AutoRegisterCreator<BGSProcedureEscort,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureEscort,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureEscort(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140467c30);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 requests freeing the object itself (deleting variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140469480  name: AutoRegisterCreator<BGSProcedureFind,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFind,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140469480: IBSTCreator<IProcedure> scalar deleting dtor (set vftable; if (flags&1) free(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFind(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140469480);
    // reset the vftable pointer before any free, as in the destructor
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 is the "delete this" flag of the scalar deleting destructor
    if ((flags & 1) != 0)
        sub_1415a743c_free(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14046d050  name: AutoRegisterCreator<BGSProcedureFlee,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFlee,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14046d050: scalar deleting dtor for IBSTCreator<IProcedure> (vtable store; if (flags&1) delete(this, 8); return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFlee(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14046d050);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14046e640  name: AutoRegisterCreator<BGSProcedureFlightGrab,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFlightGrab,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// scalar deleting dtor for IBSTCreator<IProcedure>: set vptr, conditionally free (size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFlightGrab(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14046e640);
    // vptr is the first qword of the object
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404722f0  name: AutoRegisterCreator<BGSProcedureFollow,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFollow,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404722f0: IBSTCreator<IProcedure> scalar deleting dtor (vtable store, conditional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFollow(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404722f0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140472320  name: AutoRegisterCreator<BGSProcedureFollowTo,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureFollowTo,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureFollowTo(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140472320);
    // Install the vtable pointer first.
    *(char**)this = IBSTCreator_IProcedure_vftable;
    // Bit 0 requests freeing the object; the 8 is the object size passed to the free routine.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140473090  name: AutoRegisterCreator<BGSProcedureForceGreet,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureForceGreet,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140473090: scalar deleting dtor for IBSTCreator<IProcedure>; sets vptr, conditionally sized-deletes, returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureForceGreet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140473090);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140473e50  name: AutoRegisterCreator<BGSProcedureGuard,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureGuard,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedure>: set vptr, optional free(this, 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureGuard(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140473e50);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404745c0  name: AutoRegisterCreator<BGSProcedureHoldPosition,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureHoldPosition,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404745c0: IBSTCreator<IProcedure> scalar deleting dtor (set vptr; if (flags&1) free(this, 8)); returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureHoldPosition(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404745c0);
    *(char**)this = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140475a20  name: AutoRegisterCreator<BGSProcedureHover,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureHover,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140475a20);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404767a0  name: AutoRegisterCreator<BGSProcedureKeepAnEyeOn,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureKeepAnEyeOn,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404767a0: scalar deleting dtor for IBSTCreator<IProcedure> (vtable store, optional sized free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureKeepAnEyeOn(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404767a0);
    // Reset the vtable pointer first, then free the object only when bit 0 (delete flag) is set.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140477730  name: AutoRegisterCreator<BGSProcedureLock,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureLock,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140477730: IBSTCreator<IProcedure> scalar deleting dtor (vtable store, optional free(this,8)).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureLock(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140477730);
    // Store the vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // Bit 0 of flags requests freeing the object (scalar deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140477760  name: AutoRegisterCreator<BGSProcedureUnlock,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureUnlock,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureUnlock(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140477760);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140478f60  name: AutoRegisterCreator<BGSProcedureOrbit,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureOrbit,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140478f60: scalar deleting dtor for IBSTCreator<IProcedure>; sets vptr, optionally frees (size 8), returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureOrbit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140478f60);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14047c870  name: AutoRegisterCreator<BGSProcedurePatrol,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedurePatrol,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor: set vtable, conditionally free 8-byte object, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedurePatrol(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14047c870);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14047d260  name: AutoRegisterCreator<BGSProcedurePursue,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedurePursue,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedure>: set vptr; if (flags & 1) free(this, 8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedurePursue(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14047d260);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140482a80  name: AutoRegisterCreator<BGSProcedureSandbox,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureSandbox,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140482a80: IBSTCreator<IProcedure> scalar deleting dtor (sets vptr; if (flags&1) free(this,8)); returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureSandbox(unsigned int flags) {
    SKD_FN(140482a80);
    *(char**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404835a0  name: AutoRegisterCreator<BGSProcedureSay,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureSay,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting destructor: set vptr, optional sized delete.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureSay(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404835a0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404851c0  name: AutoRegisterCreator<BGSProcedureShout,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IProcedure>; the LE vtable of the class has the same number of slots and this function there; 97 of 97 other sourced functions in this slot have the name)
// sub_1404851c0: IBSTCreator<IProcedure> scalar deleting dtor (vtable store, optional sized free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureShout(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1404851c0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140487a00  name: AutoRegisterCreator<BGSProcedureSit,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureSit,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureSit(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140487a00);
    ((void**)this)[0] = IBSTCreator_IProcedure_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140487a30  name: AutoRegisterCreator<BGSProcedureSleep,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureSleep,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, conditionally free 8-byte object, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureSleep(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140487a30);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 requests the delete path (scalar deleting dtor convention)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140489ea0  name: AutoRegisterCreator<BGSProcedureTravel,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureTravel,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vtable, optionally sized-free, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureTravel(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140489ea0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14048eaf0  name: AutoRegisterCreator<BGSProcedureUseIdleMarker,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureUseIdleMarker,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureUseIdleMarker(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14048eaf0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140490ee0  name: AutoRegisterCreator<BGSProcedureUseMagic,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureUseMagic,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140490ee0: IBSTCreator<IProcedure> scalar deleting dtor (vptr store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureUseMagic(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140490ee0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404940f0  name: AutoRegisterCreator<BGSProcedureUseWeapon,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureUseWeapon,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<IProcedure>: set vptr, conditionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureUseWeapon(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404940f0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140494840  name: AutoRegisterCreator<BGSProcedureWait,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureWait,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140494840: IBSTCreator<IProcedure> scalar deleting dtor (vptr store, conditional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureWait(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140494840);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140496070  name: AutoRegisterCreator<BGSProcedureWander,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterCreator<BGSProcedureWander,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140496070: scalar deleting dtor for IBSTCreator<IProcedure> (vtable store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BGSProcedureWander(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140496070);
    // Store the IBSTCreator vtable pointer first, as the dtor does before freeing.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // Bit 0 of the flags requests freeing the 8-byte object itself.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d0280  name: AutoRegisterCreator<ActionActivateDoneHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0280: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store + optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ActionActivateDoneHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0280);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests the delete path: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d02b0  name: AutoRegisterCreator<AddRagdollHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optionally sized-free, return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AddRagdollHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d02b0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags selects freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d02e0  name: AutoRegisterCreator<AllowRotationHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d02e0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr; if (a2&1) sized free 8 bytes; returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AllowRotationHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d02e0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0310  name: AutoRegisterCreator<AnimatedCameraDeltaStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, delete if flag bit0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AnimatedCameraDeltaStartHandler(unsigned int flags) {
    SKD_FN(1407d0310);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0340  name: AutoRegisterCreator<AnimatedCameraEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0340: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AnimatedCameraEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0340);
    ((void**)this)[0] = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // store vptr
    if ((flags & 1) != 0)  // bit 0 set: free the 8-byte object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0370  name: AutoRegisterCreator<AnimatedCameraStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optional free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AnimatedCameraStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d0370);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d03a0  name: AutoRegisterCreator<AnimationDrivenHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d03a0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AnimationDrivenHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d03a0);
    // reset vtable to the base creator before any free
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags requests freeing the object itself
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d03d0  name: AutoRegisterCreator<AnimationObjectDrawHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AnimationObjectDrawHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d03d0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0400  name: AutoRegisterCreator<AnimationObjectLoadHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0400: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AnimationObjectLoadHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0400);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0430  name: AutoRegisterCreator<AnticipateAttackHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0430: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional free of 8-byte object, return this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AnticipateAttackHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0430);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // store vtbl pointer
    if ((flags & 1) != 0)  // deleting-dtor bit: free the 8-byte object
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0460  name: AutoRegisterCreator<ArrowAttachHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ArrowAttachHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0460);
    // Store the vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the 8-byte object after the destructor body.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0490  name: AutoRegisterCreator<ArrowDetachHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: sets vptr, conditionally frees (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ArrowDetachHandler(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(1407d0490);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flag requests freeing the object
    if (deleteFlag & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d04c0  name: AutoRegisterCreator<ArrowReleaseHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d04c0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vtable, frees if flag bit0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ArrowReleaseHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d04c0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit0 of flags requests freeing the object after the dtor body
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d04f0  name: AutoRegisterCreator<AttackStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d04f0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, optionally frees with size 8.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AttackStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d04f0);
    // Reset the vtable pointer to the IBSTCreator base before freeing.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0520  name: AutoRegisterCreator<AttackWinEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0520: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if bit0 set
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AttackWinEndHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0520);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags is the "free storage" request of a scalar deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d0550  name: AutoRegisterCreator<AttackWinStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sub_1407d0550)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_AttackWinStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0550);
    // Reset the vtable pointer to this class's table.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 set: free the object (deleting destructor path).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0580  name: AutoRegisterCreator<BedEnterHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BedEnterHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0580);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d05b0  name: AutoRegisterCreator<BedFurnitureExitHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d05b0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BedFurnitureExitHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d05b0);
    // Store the class vtable pointer first, then free the block only when bit 0 (delete flag) is set.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d05e0  name: AutoRegisterCreator<BowDrawnHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BowDrawnHandler(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d05e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0610  name: AutoRegisterCreator<BowReleaseHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BowReleaseHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0610);
    // Install the vtable pointer first; the bit-0 path below may release the object.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0640  name: AutoRegisterCreator<BowZoomStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free if flag bit 0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BowZoomStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0640);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d0670  name: AutoRegisterCreator<BowZoomStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_BowZoomStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0670);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d06a0  name: AutoRegisterCreator<CameraOverrideStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtable, optional free(this,8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CameraOverrideStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d06a0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d06d0  name: AutoRegisterCreator<CameraOverrideStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterCreator<CameraOverrideStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_1407d06d0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, frees if flag&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CameraOverrideStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d06d0);
    // reset vptr to this class's vtable before any free
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0700  name: AutoRegisterCreator<CameraShakeHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0700: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, frees 8 bytes if flag bit0)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_CameraShakeHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0700);
    // Reset the vtable pointer first, as the destructor does before any free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags selects the scalar-deleting path (free the 8-byte object).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0730  name: AutoRegisterCreator<ChairEnterHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optional delete(this,8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ChairEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0730);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // store vtable pointer
    if ((flags & 1) != 0)  // bit 0 selects freeing the storage
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0760  name: AutoRegisterCreator<ChairFurnitureExitHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0760: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, frees if flags&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ChairFurnitureExitHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d0760);
    // Scalar deleting dtor: set vtable pointer, then free if bit 0 is set.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0790  name: AutoRegisterCreator<DeathEmoteHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_DeathEmoteHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0790);
    // Reset the vtable pointer to the base class before any optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d07c0  name: AutoRegisterCreator<DeathStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_DeathStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d07c0);
    // Install the vtable pointer at the start of the object.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the object; the callee takes an 8-byte size.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d07f0  name: AutoRegisterCreator<DecapitateHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d07f0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr; frees if a2&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_DecapitateHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d07f0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0820  name: AutoRegisterCreator<DisableCharacterBumperHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0820: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_DisableCharacterBumperHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0820);
    // Store the vtable pointer first; the optional free below is the deleting-dtor part.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0850  name: AutoRegisterCreator<DisableCharacterPitchHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0850: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr set; if (flags&1) free(this,8)); returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_DisableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0850);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0880  name: AutoRegisterCreator<EnableCharacterBumperHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_EnableCharacterBumperHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d0880);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests the free of the object itself (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d08b0  name: AutoRegisterCreator<EnableCharacterPitchHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d08b0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional free of 8-byte block).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_EnableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d08b0);
    // Install the vtable pointer for this creator before any optional free.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d08e0  name: AutoRegisterCreator<EndSummonAnimationHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d08e0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_EndSummonAnimationHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d08e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0910  name: AutoRegisterCreator<ExitCartBeginHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ExitCartBeginHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0910);
    // store the vtable pointer first; bit 0 of flags requests the free path
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0940  name: AutoRegisterCreator<ExitCartEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, free if flag bit0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ExitCartEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0940);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0970  name: AutoRegisterCreator<FlightActionEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0970: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightActionEndHandler(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(1407d0970);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // store vtable pointer
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);  // free 8-byte object
    return this;  // src: GUESS (low)
}

// sub_1407d09a0  name: AutoRegisterCreator<FlightActionEntryEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d09a0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; stores vtable, frees if flags&1, returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightActionEntryEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d09a0);
    // Store the class vtable pointer into the object's first slot.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (deleting dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d09d0  name: AutoRegisterCreator<FlightActionGrabHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d09d0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable set, optional sized delete).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightActionGrabHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d09d0);
    // Reset the vtable pointer to this class's vtable before any free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (scalar deleting dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0a00  name: AutoRegisterCreator<FlightActionHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vtable, optionally free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightActionHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d0a00);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0a30  name: AutoRegisterCreator<FlightActionReleaseHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vftable, optionally free 8 bytes.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightActionReleaseHandler(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d0a30);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flag selects whether this object's memory is freed.
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0a60  name: AutoRegisterCreator<FlightCrashLandStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightCrashLandStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0a60);
    // Store the class vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0a90  name: AutoRegisterCreator<FlightCruisingHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0a90: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightCruisingHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0a90);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (sized delete of 8 bytes)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0ac0  name: AutoRegisterCreator<FlightHoveringHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0ac0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightHoveringHandler(unsigned int deleteFlags /* src: GUESS (low) */) {
    SKD_FN(1407d0ac0);
    // Reset the vtable pointer first; bit 0 of the flags requests freeing the 8-byte object.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0af0  name: AutoRegisterCreator<FlightLandEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0af0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, conditional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightLandEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0af0);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags selects freeing the 8-byte object (deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0b20  name: AutoRegisterCreator<FlightLandHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0b20: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional sized free).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightLandHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0b20);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (8 bytes is the size passed to the free routine).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0b50  name: AutoRegisterCreator<FlightLandingHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightLandingHandler(unsigned int flags) {
    SKD_FN(1407d0b50);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d0b80  name: AutoRegisterCreator<FlightPerchingHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0b80: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr; if flag&1, free 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightPerchingHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0b80);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0bb0  name: AutoRegisterCreator<FlightTakeOffHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0bb0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> (sets vptr, frees 8-byte object if flags&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_FlightTakeOffHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0bb0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0be0  name: AutoRegisterCreator<GetUpEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0be0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_GetUpEndHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d0be0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags requests freeing the 8-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0c10  name: AutoRegisterCreator<GetUpStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtable, free if flag&1.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_GetUpStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0c10);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0c40  name: AutoRegisterCreator<HeadTrackingOffHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_HeadTrackingOffHandler(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d0c40);
    // Install this class's vtable first, then free the block if the delete bit is set.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0c70  name: AutoRegisterCreator<HeadTrackingOnHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0c70: set IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vptr; if (flag&1) sized-free(this,8); return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_HeadTrackingOnHandler(unsigned int flag) {
    SKD_FN(1407d0c70);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flag & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d0ca0  name: AutoRegisterCreator<HitFrameHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_HitFrameHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0ca0);
    // store the vtable pointer for this creator
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d0cd0  name: AutoRegisterCreator<IdleDialogueEnterHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0cd0: vtable store for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>, optional delete(this,8), returns this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_IdleDialogueEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0cd0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0d00  name: AutoRegisterCreator<IdleDialogueExitHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtable, free if flag&1.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_IdleDialogueExitHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0d00);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object itself (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0d30  name: AutoRegisterCreator<InterruptCastHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0d30: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, conditional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_InterruptCastHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0d30);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0d60  name: AutoRegisterCreator<JumpAnimEventHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_JumpAnimEventHandler(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(1407d0d60);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object after the vptr is set
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0d90  name: AutoRegisterCreator<KillActorHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0d90: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vtable, conditionally sized-frees.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_KillActorHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d0d90);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object itself (scalar deleting dtor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0dc0  name: AutoRegisterCreator<KillMoveEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0dc0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_KillMoveEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d0dc0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the 8-byte object after the vptr store
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0df0  name: AutoRegisterCreator<KillMoveStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_KillMoveStartHandler(unsigned int flags) {
    SKD_FN(1407d0df0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}

// sub_1407d0e20  name: AutoRegisterCreator<LeftHandSpellCastHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, free(this,8) if flags&1.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_LeftHandSpellCastHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0e20);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d0e50  name: AutoRegisterCreator<LeftHandSpellFireHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0e50: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_LeftHandSpellFireHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0e50);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object after the dtor body
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0e80  name: AutoRegisterCreator<MTStateHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optional sized free (size 8), return this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MTStateHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d0e80);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the object (sized delete, 8 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0eb0  name: AutoRegisterCreator<MotionDrivenHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0eb0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; frees on bit0 of flags.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MotionDrivenHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0eb0);
    // Reset the vtable pointer to the base type before the optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0ee0  name: AutoRegisterCreator<MountDismountEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optionally sized-free.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_MountDismountEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0ee0);
    // Reset the vtable pointer first, as in the destructor body.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (deleting-dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0f10  name: AutoRegisterCreator<NPCAttachHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar ctor/deleter: set vptr, optionally free (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_NPCAttachHandler(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d0f10);
    // Store the vtable pointer; bit 0 of the flag selects the sized free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0f40  name: AutoRegisterCreator<NPCDetachHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optional sized free, return this
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_NPCDetachHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0f40);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d0f70  name: AutoRegisterCreator<PairedStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0f70: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, frees if flags&1, returns this)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PairedStopHandler(unsigned int flags) {
    SKD_FN(1407d0f70);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d0fa0  name: AutoRegisterCreator<PickNewIdleHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0fa0: class with vptr at +0; if (flags & 1) free-with-size-8 via sub_1415a743c; returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PickNewIdleHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d0fa0);
    // install the class vtable pointer at offset 0
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d0fd0  name: AutoRegisterCreator<PitchOverrideEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d0fd0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vftable store, conditional free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PitchOverrideEndHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d0fd0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags selects whether the object itself is freed
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d1000  name: AutoRegisterCreator<PitchOverrideStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1000: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> (sets vtable, sized delete if flag bit 0)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PitchOverrideStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1000);
    // Reset the vtable pointer first, then free the block only when bit 0 (delete) is set.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1030  name: AutoRegisterCreator<PlayerBedEnterHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1030: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store; if (flags&1) free(this, 8))
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PlayerBedEnterHandler(unsigned int flags) {
    SKD_FN(1407d1030);
    // Reset the vtable pointer to this class's vtable before the optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests deletion; the callee frees the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1060  name: AutoRegisterCreator<PlayerChairEnterHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1060: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, optionally frees (size 8), returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PlayerChairEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1060);
    // Reset the vtable pointer to this class's vtable before any teardown.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1090  name: AutoRegisterCreator<PlayerFurnitureExitHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1090: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; frees via sub_1415a743c when bit0 of a2 set
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_PlayerFurnitureExitHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1090);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d10c0  name: AutoRegisterCreator<RagdollStartHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d10c0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vftable; frees this with size 8 if a2&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RagdollStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d10c0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object after the vftable is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d10f0  name: AutoRegisterCreator<RecoilStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d10f0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, conditional free of size 8)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RecoilStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d10f0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags selects whether the object memory is freed (size 8)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1120  name: AutoRegisterCreator<RemoveRagdollHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterCreator<RemoveRagdollHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_1407d1120: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (size 8 delete when flag&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RemoveRagdollHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d1120);
    (*(void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the object (8 bytes) after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1150  name: AutoRegisterCreator<RightHandSpellCastHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1150: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr set, optional sized delete)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RightHandSpellCastHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1150);
    // Reset the vtable pointer to the base class before freeing.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests the delete (free) step, passing the object size (8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1180  name: AutoRegisterCreator<RightHandSpellFireHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1180: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr; frees with size 8 if DL&1)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RightHandSpellFireHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1180);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the object itself (scalar deleting destructor).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d11b0  name: AutoRegisterCreator<RightHandWeaponDrawHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtable, free if flag bit0 set.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RightHandWeaponDrawHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d11b0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d11e0  name: AutoRegisterCreator<RightHandWeaponSheatheHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d11e0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_RightHandWeaponSheatheHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d11e0);
    // Reset the vtable pointer to this creator's vtable before the optional free.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1210  name: AutoRegisterCreator<StaggeredStopHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_StaggeredStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1210);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1240  name: AutoRegisterCreator<StopMountCameraHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_StopMountCameraHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1240);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1270  name: AutoRegisterCreator<VampireFeedEndHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; 6 of 6 other sourced functions in this slot have the name)
// Sets IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vtable; optional delete(this,8) when flags&1; returns this.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_VampireFeedEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1270);
    // Stores the vtable pointer at the start of the object.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d12a0  name: AutoRegisterCreator<VoiceSpellCastHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d12a0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_VoiceSpellCastHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d12a0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: the object was heap-allocated, so free it (8 bytes)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d12d0  name: AutoRegisterCreator<VoiceSpellFireHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d12d0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_VoiceSpellFireHandler(unsigned int flag) {
    SKD_FN(1407d12d0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flag & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1300  name: AutoRegisterCreator<WeaponBeginDrawRightHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1300: scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, optionally frees (size 8).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_WeaponBeginDrawRightHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1300);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d1330  name: AutoRegisterCreator<WeaponBeginSheatheRightHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1330: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, optional sized free)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_WeaponBeginSheatheRightHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1330);
    // Reset the vtable pointer to this class's vtable before any free.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 is the delete flag: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1360  name: AutoRegisterCreator<WeaponLeftSwingHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1360: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr set, optional free of 8-byte object)
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_WeaponLeftSwingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1360);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1390  name: AutoRegisterCreator<WeaponRightSwingHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free if flag bit0.
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_WeaponRightSwingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1390);
    // Reset the vtable pointer to this class's vtbl before optionally freeing.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d13c0  name: AutoRegisterCreator<ZeroPitchHandler,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d13c0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, conditional free(this,8)).
AutoRegisterCreator* AutoRegisterCreator::DeletingDtor_ZeroPitchHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d13c0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
