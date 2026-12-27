// AutoRegisterFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterFactory.h
#include "types/AutoRegisterFactory.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141833568[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141835a48[];
extern "C" char DAT_1418dcf88[];
extern "C" char DAT_1418dd198[];
extern "C" char DAT_1418dd5f8[];
extern "C" char DAT_14192e038[];
extern "C" char DAT_141a06338[];
extern "C" char DAT_141abef50[];

// sub_140324890  name: AutoRegisterFactory<BSTDerivedCreator<BGSMusicPaletteTrack,BSIMusicTrack>,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSMusicPaletteTrack,BSIMusicTrack>,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140324890: IBSTCreator<BSIMusicTrack> scalar deleting dtor (sets vptr; frees with size 8 if a2&1)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSMusicPaletteTrack(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140324890);
    *(char**)this = IBSTCreator_BSIMusicTrack_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140325ce0  name: AutoRegisterFactory<BSTDerivedCreator<BGSMusicSilenceTrack,BSIMusicTrack>,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSMusicSilenceTrack,BSIMusicTrack>,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSIMusicTrack> scalar deleting dtor: set vptr, optionally delete (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSMusicSilenceTrack(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140325ce0);
    *((void**)this) = IBSTCreator_BSIMusicTrack_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140325eb0  name: AutoRegisterFactory<BSTDerivedCreator<BGSMusicSingleTrack,BSIMusicTrack>,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BGSMusicSingleTrack,BSIMusicTrack>,BSTCreateFactoryManager<unsigned int,BSIMusicTrack,8> >::`scalar deleting destructor', vtable sim 0.73)
// sub_140325eb0: IBSTCreator<BSIMusicTrack> scalar deleting thunk (set vtable, optional free of 8-byte block)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSMusicSingleTrack(unsigned int flags) {
    SKD_FN(140325eb0);
    *(void**)this = IBSTCreator_BSIMusicTrack_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14032bc60  name: AutoRegisterFactory<BSTDerivedCreator<BGSStandardSoundDef,BGSSoundDescriptor>,BSTCreateFactoryManager<unsigned int,BGSSoundDescriptor,8> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterFactory@U?$BSTDerivedCreator@VBGSStandardSoundDef@@VBGSSoundDescriptor@@@@V?$BSTCreateFactoryManager@IVBGSSoundDescriptor@@$07@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterFactory@U?$BSTDerivedCreator@VBGSStandardSoundDef@@VBGSSoundDescriptor@@@@V?$BSTCreateFactoryManager@IVBGSSoundDescriptor@@$07@@)
// IBSTCreator<BGSSoundDescriptor> scalar deleting dtor: set vptr, optionally free (size 8), return this
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BGSStandardSoundDef(unsigned int flag /* src: GUESS (medium) bit 0 = free the object */) {
    SKD_FN(14032bc60);
    *(void**)this = IBSTCreator_BGSSoundDescriptor_vftable;
    if (flag & 1)
        ((void (*)(void*, int))(void*)&operator_delete_sized)(this, 8);
    return this;
}

// sub_1404dff10  name: AutoRegisterFactory<BSTDerivedCreator<PathingCell,BSPathingCell>,BSTSmartPointerPathingFactoryManager<BSPathingCell,64> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterFactory@U?$BSTDerivedCreator@VPathingCell@@VBSPathingCell@@@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingCell@@$0EA@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterFactory@U?$BSTDerivedCreator@VPathingCell@@VBSPathingCell@@@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingCell@@$0EA@@@)
// sub_1404dff10: IBSTCreator<BSPathingCell> scalar deleting dtor (vtable store, optional sized free, returns this)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingCell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404dff10);
    *((void**)this) = IBSTCreator_BSPathingCell_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e0cf0  name: AutoRegisterFactory<BSTDerivedCreator<PathingDoor,BSPathingDoor>,BSTSmartPointerPathingFactoryManager<BSPathingDoor,64> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$AutoRegisterFactory@U?$BSTDerivedCreator@VPathingDoor@@VBSPathingDoor@@@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingDoor@@$0EA@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$AutoRegisterFactory@U?$BSTDerivedCreator@VPathingDoor@@VBSPathingDoor@@@@V?$BSTSmartPointerPathingFactoryManager@VBSPathingDoor@@$0EA@@@)
// sub_1404e0cf0: IBSTCreator<BSPathingDoor> scalar deleting dtor (vtbl store, optional free of 8 bytes)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingDoor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404e0cf0);
    // install this class's vtable first; the free below is the deleting-dtor path
    *(void**)this = IBSTCreator_BSPathingDoor_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e23d0  name: AutoRegisterFactory<BSTDerivedCreator<PathingLockData,BSPathingLockData>,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<PathingLockData,BSPathingLockData>,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor', vtable sim 0.73)
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_PathingLockData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e23d0);
    *((void**)this) = IBSTCreator_BSPathingLockData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078fa60  name: AutoRegisterFactory<BSTDerivedCreator<MovementParameters,IMovementParameters>,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementParameters,IMovementParameters>,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IMovementParameters>: set vftable, conditionally free (size 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementParameters(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14078fa60);
    *((void**)this) = IBSTCreator_IMovementParameters_vftable;
    // Bit 0 of the flags requests deletion; the free call takes the object size (8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078fbd0  name: AutoRegisterFactory<BSTDerivedCreator<MovementParametersFixed,IMovementParameters>,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<MovementParametersFixed,IMovementParameters>,BSTSmartPointerPathingFactoryManager<IMovementParameters,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<IMovementParameters>: set vtable, conditionally free (size 8), return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_MovementParametersFixed(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14078fbd0);
    *(void**)this = IBSTCreator_IMovementParameters_vftable;
    // Bit 0 of flags requests freeing the object (deleting dtor).
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1408cc070  name: AutoRegisterFactory<BSTDerivedCreator<CombatSearchLockData,BSPathingLockData>,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<CombatSearchLockData,BSPathingLockData>,BSTSmartPointerPathingFactoryManager<BSPathingLockData,64> >::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting dtor for IBSTCreator<BSPathingLockData>: set vtable, free(this, 8) if flag bit0.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_CombatSearchLockData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cc070);
    *((void**)this) = IBSTCreator_BSPathingLockData_vftable;
    // bit0 is the "delete this" flag, so free the 8-byte object only then
    if (flags & 1) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140bc97e0  name: AutoRegisterFactory<`anonymous namespace'::BShkbAnimationGraphLoadScrapper,BSTFactoryManager<BSFixedString,BSAnimationGraphLoadScrapper,2,BSTSingletonImplicit> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSAnimationGraphLoadScrapper; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// BSAnimationGraphLoadScrapper scalar deleting destructor: set vtable, optionally free(this, 8).
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BShkbAnimationGraphLoadScrapper(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140bc97e0);
    *((void**)this) = BSAnimationGraphLoadScrapper_vftable;
    // bit 0 requests freeing the object after the vtable is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_1411d71e0  name: AutoRegisterFactory<BSTDerivedCreator<BSPathingSolution,BSPathingSolution>,BSTSmartPointerPathingFactoryManager<BSPathingSolution,64> >::`scalar deleting destructor'  // src: FO4_PDB (AutoRegisterFactory<BSTDerivedCreator<BSPathingSolution,BSPathingSolution>,BSTSmartPointerPathingFactoryManager<BSPathingSolution,64> >::`scalar deleting destructor', vtable sim 0.73)
// IBSTCreator<BSPathingSolution> scalar deleting dtor: set vptr, if (flags&1) free(this, 8); return this.
AutoRegisterFactory* AutoRegisterFactory::DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1411d71e0);
    *(void**)this = IBSTCreator_BSPathingSolution_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
