// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c5038[];
extern "C" char DAT_1418c8e50[];
extern "C" void* AutoRegisterFactory_delete_851f0(AutoRegisterFactory*, char flags /* src: GUESS (medium) */);  // 1404851f0
extern "C" char DAT_141938700[];

// sub_14044fa10  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataLocation,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataLocation,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, optional sized free, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044fa10);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044fba0  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataTargetSelector,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataTargetSelector,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, optional sized free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataTargetSelector(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14044fba0);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044fce0  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataRefOLD,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataRefOLD,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, free(this, 8) if flags&1, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataRefOLD(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044fce0);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14044fe00  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataFloat,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataFloat,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14044fe00: IBSTCreator<IPackageData> scalar deleting dtor (vptr store, optional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14044fe00);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14044ff20  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataInt,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataInt,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor: set vtable, optionally free 8-byte object (flag bit 0), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14044ff20);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);  // bit 0 set: free the 8-byte object
    return this;  // src: GUESS (low)
}

// sub_140450030  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataBool,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataBool,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140450030: IBSTCreator<IPackageData> scalar deleting dtor (sets vptr, optional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataBool(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140450030);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140450170  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataLocationWrapper,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataLocationWrapper,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, optionally free(this, 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataLocationWrapper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140450170);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404527b0  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataObjectList,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataObjectList,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404527b0: IBSTCreator<IPackageData> scalar deleting dtor (sets vptr, frees if flag bit 0 set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataObjectList(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404527b0);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140454300  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataRef,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataRef,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor: set vptr to DAT_1418c5038; if (flags & 1) free(this, 8); return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataRef(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140454300);
    (*(void**)this) = IBSTCreator_IPackageData_vftable;  // vptr store at offset 0
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1404548c0  name: AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataTopic,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSPackageDataTopic,IPackageData>,BSTCreateFactoryManager<BSFixedString,IPackageData,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IPackageData> scalar deleting dtor: set vtable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSPackageDataTopic(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404548c0);
    *((void**)this) = IBSTCreator_IPackageData_vftable;
    // bit 0 requests freeing the object (deleting variant)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14045cd90  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDone,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDone,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, conditionally free(this, 8), return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureDone(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14045cd90);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14045eb80  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureAcquire,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureAcquire,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, free if flag bit0, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureAcquire(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14045eb80);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404617e0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureActivate,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureActivate,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404617e0: IBSTCreator<IProcedure> scalar deleting dtor (vtbl store; if (flags&1) free(this,8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureActivate(bool freeSelf /* src: GUESS (medium) */) {
    SKD_FN(1404617e0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if (freeSelf)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140462510  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogue,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogue,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedure>: set vptr, optionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureDialogue(unsigned int freeSelf /* src: GUESS (high) */) {
    SKD_FN(140462510);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140464300  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueActivate,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureDialogueActivate,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting destructor: set vptr, optionally sized-free self.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureDialogueActivate(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140464300);
    *(void**)this = IBSTCreator_IProcedure_vftable;  // reset vptr to IBSTCreator<IProcedure> table
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);  // bit 0 set: free this (size 8)
    return this;  // src: GUESS (low)
}

// sub_140465180  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEat,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEat,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140465180: IBSTCreator<IProcedure> scalar deleting dtor (vptr store; delete if flag bit 0)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureEat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140465180);
    // Install this class's vtable before the optional free.
    *(char**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140467c60  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEscort,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureEscort,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140467c60: IBSTCreator<IProcedure> scalar deleting dtor (set vptr; if (flags & 1) delete(this, 8)).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureEscort(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140467c60);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404694b0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFind,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFind,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting-dtor-style init: set vtable (IBSTCreator<IProcedure>), optionally free this (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFind(unsigned int flags) {
    SKD_FN(1404694b0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14046d080  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlee,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlee,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14046d080);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14046e670  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlightGrab,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFlightGrab,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vftable, optionally sized-delete(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFlightGrab(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14046e670);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140472350  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollow,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollow,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, optional sized delete, return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFollow(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140472350);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140472380  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollowTo,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureFollowTo,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140472380: IBSTCreator<IProcedure> scalar deleting dtor (set vtable, optional free of size 8), returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureFollowTo(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140472380);
    // Install this class's vtable before the optional free.
    *(char**)this = IBSTCreator_IProcedure_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404730c0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureForceGreet,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404730c0: IBSTCreator<IProcedure> scalar deleting dtor (vptr store, optional sized free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureForceGreet(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404730c0);
    // Store the vtable pointer first; the dtor body is only the vptr write.
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // Bit 0 requests freeing the 8-byte object after the vptr store.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140473e80  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureGuard,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureGuard,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IBSTCreator<IProcedure>: set vtable, free if flag bit 0 set, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureGuard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140473e80);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404745f0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoldPosition,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHoldPosition,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vftable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureHoldPosition(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404745f0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140475a50  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHover,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureHover,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140475a50: scalar deleting dtor (set vtable; if (flags&1) sized free(this, 8)); returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureHover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140475a50);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404767d0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureKeepAnEyeOn,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureKeepAnEyeOn,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404767d0: IBSTCreator<IProcedure> scalar deleting dtor (vftable store; if (flags&1) sized delete(this,8)).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureKeepAnEyeOn(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404767d0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140477790  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureLock,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureLock,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureLock(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140477790);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404777c0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUnlock,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUnlock,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureUnlock(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404777c0);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((deleteFlags & 1) != 0)  // bit 0 requests the free
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140478f90  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureOrbit,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureOrbit,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureOrbit(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140478f90);
    *(char**)this = IBSTCreator_IProcedure_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_14047c8a0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedurePatrol,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedurePatrol,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_14047c8a0: IBSTCreator<IProcedure> scalar deleting dtor (vptr store; delete if flags&1, size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedurePatrol(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14047c8a0);
    // store the vtable pointer, then free the block when the delete flag (bit 0) is set
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14047d290  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedurePursue,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedurePursue,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor: set vftable, if (flags & 1) free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedurePursue(unsigned int flags /* src: GUESS (medium) deleting-dtor flag bits */) {
    SKD_FN(14047d290);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140482ab0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSandbox,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSandbox,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IProcedure>: set vptr, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureSandbox(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140482ab0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404835d0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSay,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSay,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, conditionally free(this, 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureSay(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404835d0);
    *(char**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404851f0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureShout,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IProcedure>; the LE vtable of the class has the same number of slots and this function there; 97 of 97 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureShout(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404851f0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object (size 8 passed to the free routine)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140487a60  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSit,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSit,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140487a60: IBSTCreator<IProcedure> scalar deleting dtor (set vptr; if flags&1, free sizeof 8; return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureSit(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140487a60);
    *(char**)this = IBSTCreator_IProcedure_vftable;
    // Bit 0 requests deletion of the object (sizeof 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140487a90  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSleep,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureSleep,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vtable, conditionally free (size 8), return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureSleep(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140487a90);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags is the deleting-dtor flag: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140489ed0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTravel,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureTravel,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140489ed0: IBSTCreator<IProcedure> scalar deleting dtor (set vtable; if (flags&1) free thunk; return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureTravel(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140489ed0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14048eb20  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseIdleMarker,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseIdleMarker,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, optionally sized-delete (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureUseIdleMarker(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14048eb20);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140490f10  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseMagic,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseMagic,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140490f10: IBSTCreator<IProcedure> scalar deleting dtor (set vptr; if (flags&1) free(this, 8); return this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureUseMagic(unsigned int flags) {
    SKD_FN(140490f10);
    *(char**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140494120  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureUseWeapon,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<IProcedure> scalar deleting dtor: set vptr, optionally free(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureUseWeapon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140494120);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140494870  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWait,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWait,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor: set vftable; if (flags & 1) free(this, 8); return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureWait(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140494870);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    // bit 0 requests freeing the object after destructor body
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404960a0  name: AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWander,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSProcedureWander,IProcedure>,BSTCreateFactoryManager<BSFixedString,IProcedure,256> >::`scalar deleting destructor', vtable sim 0.73)
// sub_1404960a0: IBSTCreator<IProcedure> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSProcedureWander(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404960a0);
    *((void**)this) = IBSTCreator_IProcedure_vftable;
    // bit 0 of flags requests freeing the object itself
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d13f0  name: AutoRegisterFactory<BSTDerivedCreator<ActionActivateDoneHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: sets vptr, frees (size 8) if flag bit 0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ActionActivateDoneHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d13f0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1420  name: AutoRegisterFactory<BSTDerivedCreator<AddRagdollHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AddRagdollHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d1420);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d1450  name: AutoRegisterFactory<BSTDerivedCreator<AllowRotationHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AllowRotationHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1450);
    // store the class vtable pointer into the object's first slot
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object; the size passed is 8
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1480  name: AutoRegisterFactory<BSTDerivedCreator<AnimatedCameraDeltaStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1480: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vftable, frees if flag bit 0 set, returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AnimatedCameraDeltaStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1480);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags is the "delete storage" request of the scalar deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d14b0  name: AutoRegisterFactory<BSTDerivedCreator<AnimatedCameraEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> ctor + conditional scalar deleting dtor
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AnimatedCameraEndHandler(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1407d14b0);
    // Store the vtable pointer into the object's first slot.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests the scalar deleting variant: free the 8-byte object.
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d14e0  name: AutoRegisterFactory<BSTDerivedCreator<AnimatedCameraStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d14e0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store; delete if flags&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AnimatedCameraStartHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d14e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1510  name: AutoRegisterFactory<BSTDerivedCreator<AnimationDrivenHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1510: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr; frees if a2&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AnimationDrivenHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d1510);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1540  name: AutoRegisterFactory<BSTDerivedCreator<AnimationObjectDrawHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AnimationObjectDrawHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d1540);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1570  name: AutoRegisterFactory<BSTDerivedCreator<AnimationObjectLoadHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1570: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AnimationObjectLoadHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1570);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: scalar deleting variant, free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d15a0  name: AutoRegisterFactory<BSTDerivedCreator<AnticipateAttackHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AnticipateAttackHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d15a0);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (size 8) after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d15d0  name: AutoRegisterFactory<BSTDerivedCreator<ArrowAttachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d15d0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ArrowAttachHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d15d0);
    // Install the vtable pointer for this creator.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1600  name: AutoRegisterFactory<BSTDerivedCreator<ArrowDetachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1600: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, conditional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ArrowDetachHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d1600);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags requests freeing the object itself (deleting dtor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1630  name: AutoRegisterFactory<BSTDerivedCreator<ArrowReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1630: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr set, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ArrowReleaseHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1630);
    // Reset the vtable pointer first, as the base destructor does.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (scalar deleting dtor).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1660  name: AutoRegisterFactory<BSTDerivedCreator<AttackStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1660: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, conditionally frees (sized 8), returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AttackStopHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1660);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object itself (sized delete of 8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1690  name: AutoRegisterFactory<BSTDerivedCreator<AttackWinEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1690: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AttackWinEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1690);
    // Store the vtable pointer first; bit 0 of flags requests freeing the 8-byte block.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d16c0  name: AutoRegisterFactory<BSTDerivedCreator<AttackWinStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d16c0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_AttackWinStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d16c0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d16f0  name: AutoRegisterFactory<BSTDerivedCreator<BedEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d16f0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BedEnterHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d16f0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1720  name: AutoRegisterFactory<BSTDerivedCreator<BedFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BedFurnitureExitHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1720);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1750  name: AutoRegisterFactory<BSTDerivedCreator<BowDrawnHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1750: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if flag bit 0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BowDrawnHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1750);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1780  name: AutoRegisterFactory<BSTDerivedCreator<BowReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1780: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BowReleaseHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1780);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of the flags requests the operator delete path (frees the 8-byte object)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d17b0  name: AutoRegisterFactory<BSTDerivedCreator<BowZoomStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d17b0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional sized free, returns this).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BowZoomStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d17b0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests the deleting variant: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d17e0  name: AutoRegisterFactory<BSTDerivedCreator<BowZoomStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BowZoomStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d17e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d1810  name: AutoRegisterFactory<BSTDerivedCreator<CameraOverrideStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<CameraOverrideStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >; destroys the object and frees it when bit 0 of the flags is set)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CameraOverrideStartHandler(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d1810);
    (*(void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests the extra teardown call
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d1840  name: AutoRegisterFactory<BSTDerivedCreator<CameraOverrideStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1840: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr; if flags&1, free(this, 8)).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CameraOverrideStopHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1840);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object after the vptr is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1870  name: AutoRegisterFactory<BSTDerivedCreator<CameraShakeHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store; delete if flags&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CameraShakeHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1870);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d18a0  name: AutoRegisterFactory<BSTDerivedCreator<ChairEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d18a0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, delete if flag&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ChairEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d18a0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object after the vtable is reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d18d0  name: AutoRegisterFactory<BSTDerivedCreator<ChairFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optional sized free, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ChairFurnitureExitHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d18d0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1900  name: AutoRegisterFactory<BSTDerivedCreator<DeathEmoteHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_DeathEmoteHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1900);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)  // bit0 requests freeing the block
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1930  name: AutoRegisterFactory<BSTDerivedCreator<DeathStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1930: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if flags&1, returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_DeathStopHandler(unsigned int flags) {
    SKD_FN(1407d1930);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1960  name: AutoRegisterFactory<BSTDerivedCreator<DecapitateHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_DecapitateHandler(unsigned int flags) {
    SKD_FN(1407d1960);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1990  name: AutoRegisterFactory<BSTDerivedCreator<DisableCharacterBumperHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1990: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, conditional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_DisableCharacterBumperHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1990);
    // Reset the vtable pointer to this type's vtable first.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the object itself (scalar deleting dtor).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d19c0  name: AutoRegisterFactory<BSTDerivedCreator<DisableCharacterPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d19c0: sets vptr to IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vftable; if (flags&1) sized-free(this,8); returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_DisableCharacterPitchHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d19c0);
    // store the vftable pointer into the object's first slot
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d19f0  name: AutoRegisterFactory<BSTDerivedCreator<EnableCharacterBumperHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d19f0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional free of 8-byte object)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_EnableCharacterBumperHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d19f0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1a20  name: AutoRegisterFactory<BSTDerivedCreator<EnableCharacterPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1a20: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; frees via sub_1415a743c when flags&1.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_EnableCharacterPitchHandler(unsigned int flags) {
    SKD_FN(1407d1a20);
    // Reset the vtable pointer to this class's vtable before freeing.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0) {
        // Free call passes 8, the size of the object block.
        operator_delete_sized(this, 8);
    }
    return this;
}

// sub_1407d1a50  name: AutoRegisterFactory<BSTDerivedCreator<EndSummonAnimationHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor thunk for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vtable, optional free(size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_EndSummonAnimationHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1a50);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags is the deleting-destructor flag: free the 8-byte block.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1a80  name: AutoRegisterFactory<BSTDerivedCreator<ExitCartBeginHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ExitCartBeginHandler(unsigned int flags) {
    SKD_FN(1407d1a80);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1ab0  name: AutoRegisterFactory<BSTDerivedCreator<ExitCartEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free if bit0 of flag set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ExitCartEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1ab0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit0 of flags selects delete-after-destruct
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1ae0  name: AutoRegisterFactory<BSTDerivedCreator<FlightActionEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1ae0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightActionEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1ae0);
    // install this class's vtable before the optional free
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1b10  name: AutoRegisterFactory<BSTDerivedCreator<FlightActionEntryEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1b10: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, sized free if flag&1).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightActionEntryEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1b10);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the object with its size (8 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1b40  name: AutoRegisterFactory<BSTDerivedCreator<FlightActionGrabHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1b40: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, optionally frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightActionGrabHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d1b40);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1b70  name: AutoRegisterFactory<BSTDerivedCreator<FlightActionHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightActionHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1b70);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1ba0  name: AutoRegisterFactory<BSTDerivedCreator<FlightActionReleaseHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optionally free(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightActionReleaseHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1ba0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests the deleting behaviour: free the 8-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1bd0  name: AutoRegisterFactory<BSTDerivedCreator<FlightCrashLandStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtbl, optional sized free, return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightCrashLandStartHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1bd0);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1c00  name: AutoRegisterFactory<BSTDerivedCreator<FlightCruisingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1c00: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightCruisingHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d1c00);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 selects whether the object memory is freed (scalar deleting dtor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1c30  name: AutoRegisterFactory<BSTDerivedCreator<FlightHoveringHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optional free, return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightHoveringHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1c30);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d1c60  name: AutoRegisterFactory<BSTDerivedCreator<FlightLandEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1c60: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable set, optional free of size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightLandEndHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d1c60);
    // Install this class's vtable pointer before any optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1c90  name: AutoRegisterFactory<BSTDerivedCreator<FlightLandHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free(this,8))
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightLandHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1c90);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1cc0  name: AutoRegisterFactory<BSTDerivedCreator<FlightLandingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightLandingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1cc0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1cf0  name: AutoRegisterFactory<BSTDerivedCreator<FlightPerchingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1cf0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr set, sized free if flag&1), returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightPerchingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1cf0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1d20  name: AutoRegisterFactory<BSTDerivedCreator<FlightTakeOffHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vtable, optionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_FlightTakeOffHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d1d20);
    // Install this class's vtable pointer before any optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the object (size 8).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1d50  name: AutoRegisterFactory<BSTDerivedCreator<GetUpEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1d50: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees (size 8) if flag bit0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_GetUpEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1d50);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1d80  name: AutoRegisterFactory<BSTDerivedCreator<GetUpStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1d80: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if flag bit0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_GetUpStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1d80);
    // Reset vptr to this class's vtable before any free.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 is the "delete this" flag: free the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1db0  name: AutoRegisterFactory<BSTDerivedCreator<HeadTrackingOffHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_HeadTrackingOffHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1db0);
    // Install this class's vtable pointer.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the 8-byte object after destruction.
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1de0  name: AutoRegisterFactory<BSTDerivedCreator<HeadTrackingOnHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_HeadTrackingOnHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1de0);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1e10  name: AutoRegisterFactory<BSTDerivedCreator<HitFrameHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor: set vptr, optional free(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_HitFrameHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d1e10);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests the free of the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1e40  name: AutoRegisterFactory<BSTDerivedCreator<IdleDialogueEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_IdleDialogueEnterHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1e40);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object's storage (8 bytes)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d1e70  name: AutoRegisterFactory<BSTDerivedCreator<IdleDialogueExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_IdleDialogueExitHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1e70);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1ea0  name: AutoRegisterFactory<BSTDerivedCreator<InterruptCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1ea0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_InterruptCastHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1ea0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1ed0  name: AutoRegisterFactory<BSTDerivedCreator<JumpAnimEventHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1ed0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtbl, frees if flag&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_JumpAnimEventHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1ed0);
    // Reset the vtable pointer to this class's vtable before any free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the object (deleting-dtor behaviour).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1f00  name: AutoRegisterFactory<BSTDerivedCreator<KillActorHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1f00: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vftable store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_KillActorHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1f00);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1f30  name: AutoRegisterFactory<BSTDerivedCreator<KillMoveEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1f30: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vtable init + optional sized free (scalar deleting dtor)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_KillMoveEndHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d1f30);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object after the vtable reset
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d1f60  name: AutoRegisterFactory<BSTDerivedCreator<KillMoveStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1f60: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store; if (flags&1) free(this, 8)); returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_KillMoveStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1f60);
    // Reset the vtable pointer to the IBSTCreator vtable before optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1f90  name: AutoRegisterFactory<BSTDerivedCreator<LeftHandSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1f90: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, optional sized free, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_LeftHandSpellCastHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1f90);
    // vptr is written before the free so the object reads as this vtable while it is torn down
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1fc0  name: AutoRegisterFactory<BSTDerivedCreator<LeftHandSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<LeftHandSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >; destroys the object and frees it when bit 0 of the flags is set)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free if flag bit 0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_LeftHandSpellFireHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d1fc0);
    // Reset the vtable pointer to this class's vtable before any free.
    (*(void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d1ff0  name: AutoRegisterFactory<BSTDerivedCreator<MTStateHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d1ff0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable set, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MTStateHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d1ff0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: free the object with its 8-byte size
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2020  name: AutoRegisterFactory<BSTDerivedCreator<MotionDrivenHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, free(this, 8) if bit0 of flags.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MotionDrivenHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2020);
    // Store the vtable pointer for this creator type.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the deleting-dtor flags means free the object (8 bytes).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2050  name: AutoRegisterFactory<BSTDerivedCreator<MountDismountEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2050: scalar deleting dtor; sets vptr, if (flags&1) sized-delete(this,8), returns this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MountDismountEndHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2050);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2080  name: AutoRegisterFactory<BSTDerivedCreator<NPCAttachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2080: set IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> vptr; if (flags&1) free(this, 8); return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_NPCAttachHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2080);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d20b0  name: AutoRegisterFactory<BSTDerivedCreator<NPCDetachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of AutoRegisterFactory<BSTDerivedCreator<NPCDetachHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >; destroys the object and frees it when bit 0 of the flags is set)
// sub_1407d20b0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional sized free)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_NPCDetachHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d20b0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // store the vtable pointer first
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d20e0  name: AutoRegisterFactory<BSTDerivedCreator<PairedStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, sized free if flags&1).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PairedStopHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d20e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1407d2110  name: AutoRegisterFactory<BSTDerivedCreator<PickNewIdleHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2110: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if flag bit0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PickNewIdleHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2110);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2140  name: AutoRegisterFactory<BSTDerivedCreator<PitchOverrideEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Vtable store for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; optional delete (size 8) when flag bit0 set; returns this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PitchOverrideEndHandler(unsigned int flag) {
    SKD_FN(1407d2140);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flag & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d2170  name: AutoRegisterFactory<BSTDerivedCreator<PitchOverrideStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2170: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, optional sized delete)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PitchOverrideStartHandler(unsigned int flags /* src: GUESS (medium) (bit 0 gates the delete call) */) {
    SKD_FN(1407d2170);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object; 8 is the size passed to the sized delete
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407d21a0  name: AutoRegisterFactory<BSTDerivedCreator<PlayerBedEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vptr, optional sized delete.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PlayerBedEnterHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d21a0);
    // Reset the vtable pointer before any optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags requests freeing the object (8 bytes).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d21d0  name: AutoRegisterFactory<BSTDerivedCreator<PlayerChairEnterHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d21d0: scalar deleting dtor (vptr store, conditional sized free of 8 bytes, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PlayerChairEnterHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d21d0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests the sized free after the vptr store
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2200  name: AutoRegisterFactory<BSTDerivedCreator<PlayerFurnitureExitHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vtable, free if bit0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PlayerFurnitureExitHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2200);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2230  name: AutoRegisterFactory<BSTDerivedCreator<RagdollStartHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2230: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr set, optional free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RagdollStartHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2230);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2260  name: AutoRegisterFactory<BSTDerivedCreator<RecoilStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2260: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, optionally frees (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RecoilStopHandler(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(1407d2260);
    // Store the vtable pointer first; the free below uses the same object.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2290  name: AutoRegisterFactory<BSTDerivedCreator<RemoveRagdollHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2290: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store; if (flags&1) free(this, 8)).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RemoveRagdollHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2290);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: scalar deleting dtor frees the 8-byte object
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d22c0  name: AutoRegisterFactory<BSTDerivedCreator<RightHandSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d22c0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store; free(this,8) if flag&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RightHandSpellCastHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d22c0);
    // Install the vtable for this creator type before any optional free.
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d22f0  name: AutoRegisterFactory<BSTDerivedCreator<RightHandSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, conditional free of size 8)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RightHandSpellFireHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d22f0);
    // Store the vtable pointer for this type before any optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2320  name: AutoRegisterFactory<BSTDerivedCreator<RightHandWeaponDrawHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2320: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, frees if flags&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RightHandWeaponDrawHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2320);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407d2350  name: AutoRegisterFactory<BSTDerivedCreator<RightHandWeaponSheatheHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2350: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; sets vptr, frees if flag bit0 set.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_RightHandWeaponSheatheHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2350);
    // Reset the vtable pointer for this type before any freeing.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2380  name: AutoRegisterFactory<BSTDerivedCreator<StaggeredStopHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_StaggeredStopHandler(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d2380);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d23b0  name: AutoRegisterFactory<BSTDerivedCreator<StopMountCameraHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d23b0: scalar deleting dtor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>; frees with size 8 when flag bit 0 set
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_StopMountCameraHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d23b0);
    // Reset the vtable pointer to the IBSTCreator vtable before optional free.
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d23e0  name: AutoRegisterFactory<BSTDerivedCreator<VampireFeedEndHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d23e0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vptr store, optional free of 8 bytes).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_VampireFeedEndHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d23e0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2410  name: AutoRegisterFactory<BSTDerivedCreator<VoiceSpellCastHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sub_1407d2410)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_VoiceSpellCastHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2410);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d2440  name: AutoRegisterFactory<BSTDerivedCreator<VoiceSpellFireHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2440: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vptr, optional sized delete).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_VoiceSpellFireHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2440);
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2470  name: AutoRegisterFactory<BSTDerivedCreator<WeaponBeginDrawRightHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// Scalar deleting destructor for IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>>: set vtable, optionally sized-delete.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_WeaponBeginDrawRightHandler(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d2470);
    (*(void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // first word of object is its vtable
    if (flags & 1) operator_delete_sized(this, 8);  // bit 0: free the object (8 bytes)
    return this;
}

// sub_1407d24a0  name: AutoRegisterFactory<BSTDerivedCreator<WeaponBeginSheatheRightHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d24a0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtbl store, optional sized free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_WeaponBeginSheatheRightHandler(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d24a0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d24d0  name: AutoRegisterFactory<BSTDerivedCreator<WeaponLeftSwingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_WeaponLeftSwingHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d24d0);
    *(void**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;  // install vtable
    if (flags & 1)  // bit 0: free the object (scalar deleting dtor)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2500  name: AutoRegisterFactory<BSTDerivedCreator<WeaponRightSwingHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// sub_1407d2500: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (sets vtable, conditional free of 8-byte object).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_WeaponRightSwingHandler(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d2500);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1407d2530  name: AutoRegisterFactory<BSTDerivedCreator<ZeroPitchHandler,IHandlerFunctor<Actor,BSFixedStringCI> >,BSTCreateFactoryManager<BSFixedStringCI,IHandlerFunctor<Actor,BSFixedStringCI>,256> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_ZeroPitchHandler(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d2530);
    // Install the vtable pointer first; the object's class is set here.
    *(char**)this = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the 8-byte block (scalar deleting destructor behaviour).
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
