// IBSTCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IBSTCreator.h
#include "types/IBSTCreator.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141833568[];
extern "C" char DAT_141835a48[];
extern "C" char DAT_1418bc7d0[];
extern "C" char DAT_1418c5038[];
extern "C" char DAT_1418c7880[];
extern "C" char DAT_1418c7bc0[];
extern "C" char DAT_1418c79c0[];
extern "C" char DAT_1418c8e50[];
extern "C" char DAT_1418dcf88[];
extern "C" char DAT_1418dd198[];
extern "C" char DAT_1418dd5f8[];
extern "C" char DAT_1418dd898[];
extern "C" char DAT_141924208[];
extern "C" char DAT_14192e038[];
extern "C" char DAT_14192fbf8[];
extern "C" char DAT_141930e28[];
extern "C" char DAT_141938700[];
extern "C" char DAT_141943b88[];
extern "C" char DAT_1419844b8[];
extern "C" void* vtbl_141a207a0[];
extern "C" char DAT_141abe520[];
extern "C" char DAT_141abef50[];

// sub_140324750  name: IBSTCreator<BSIMusicTrack>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VBSIMusicTrack@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VBSIMusicTrack@@)
// sub_140324750: IBSTCreator<BSIMusicTrack> scalar deleting dtor (set vptr; if flags&1 free this, size 8); returns this.
IBSTCreator* IBSTCreator::DeletingDtor_BSIMusicTrack(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140324750);
    *(void**)this = IBSTCreator_BSIMusicTrack_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14032bb00  name: IBSTCreator<BGSSoundDescriptor>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VBGSSoundDescriptor@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VBGSSoundDescriptor@@)
// IBSTCreator<BGSSoundDescriptor> scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
IBSTCreator* IBSTCreator::DeletingDtor_BGSSoundDescriptor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14032bb00);
    *((void**)this) = IBSTCreator_BGSSoundDescriptor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140422870  name: IBSTCreator<BShkNonTransformController>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VBShkNonTransformController@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VBShkNonTransformController@@)
// IBSTCreator<BShkNonTransformController> scalar deleting dtor: set vtable, if (flags&1) free(this, 8), return this.
IBSTCreator* IBSTCreator::DeletingDtor_BShkNonTransformController(unsigned int flags /* src: GUESS (medium) (bit 0 = delete-this flag) */) {
    SKD_FN(140422870);
    *((void**)this) = IBSTCreator_BShkNonTransformController_vftable;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}

// sub_14044f890  name: IBSTCreator<IPackageData>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VIPackageData@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VIPackageData@@)
// sub_14044f890: scalar deleting dtor; sets vtable, frees this if (flags & 1), returns this.
IBSTCreator* IBSTCreator::DeletingDtor_IPackageData(unsigned int flags) {
    SKD_FN(14044f890);
    *(void**)this = IBSTCreator_IPackageData_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);
    return this;
}

// sub_140458c30  name: IBSTCreator<IAIWorldLocation>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VIAIWorldLocation@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VIAIWorldLocation@@)
// sub_140458c30: IBSTCreator<IAIWorldLocation> scalar deleting dtor (set vptr; if flag&1 free(this, 8)); returns this.
IBSTCreator* IBSTCreator::DeletingDtor_IAIWorldLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458c30);
    // Reset the vtable pointer to the IBSTCreator vtable before optional free.
    *(void**)this = IBSTCreator_IAIWorldLocation_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458c60  name: IBSTCreator<IProcedureTreeExecState>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VIProcedureTreeExecState@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VIProcedureTreeExecState@@)
// sub_140458c60: scalar deleting dtor for IBSTCreator<IProcedureTreeExecState>; sets vptr, frees if flag bit0 set.
IBSTCreator* IBSTCreator::DeletingDtor_IProcedureTreeExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458c60);
    *(void**)this = IBSTCreator_IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458c90  name: IBSTCreator<IProcedureTreeItem>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VIProcedureTreeItem@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VIProcedureTreeItem@@)
// sub_140458c90: IBSTCreator<IProcedureTreeItem> scalar deleting dtor (vptr store, optional free of 8 bytes, returns this)
IBSTCreator* IBSTCreator::DeletingDtor_IProcedureTreeItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458c90);
    // Store the vtable pointer first; the dtor body is just the vptr write.
    *((void**)this) = IBSTCreator_IProcedureTreeItem_vftable;
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14045ce30  name: IBSTCreator<IProcedure>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VIProcedure@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VIProcedure@@)
// Scalar deleting dtor for IBSTCreator<IProcedure>: set vptr, free if (flags&1), return this.
IBSTCreator* IBSTCreator::DeletingDtor_IProcedure(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14045ce30);
    *(void**)this = IBSTCreator_IProcedure_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404dfe30  name: IBSTCreator<BSPathingCell>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VBSPathingCell@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VBSPathingCell@@)
// sub_1404dfe30: IBSTCreator<BSPathingCell> scalar deleting dtor (sets vtable, conditional free of size 8)
IBSTCreator* IBSTCreator::DeletingDtor_BSPathingCell(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404dfe30);
    *(void**)this = IBSTCreator_BSPathingCell_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e0bc0  name: IBSTCreator<BSPathingDoor>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VBSPathingDoor@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VBSPathingDoor@@)
// sub_1404e0bc0: IBSTCreator<BSPathingDoor> scalar deleting dtor (vtable store, optional sized free)
IBSTCreator* IBSTCreator::DeletingDtor_BSPathingDoor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e0bc0);
    *(void**)this = IBSTCreator_BSPathingDoor_vftable;
    // bit 0 of flags requests the sized operator delete
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404e22c0  name: IBSTCreator<BSPathingLockData>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VBSPathingLockData@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VBSPathingLockData@@)
IBSTCreator* IBSTCreator::DeletingDtor_BSPathingLockData(unsigned int flags) {
    SKD_FN(1404e22c0);
    *(void**)this = IBSTCreator_BSPathingLockData_vftable;
    // bit 0 of flags requests freeing the object (size 8) after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1404e30d0  name: IBSTCreator<BSPathingRequest>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VBSPathingRequest@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VBSPathingRequest@@)
// sub_1404e30d0: IBSTCreator<BSPathingRequest> scalar deleting dtor (vptr store, optional free of size 8)
IBSTCreator* IBSTCreator::DeletingDtor_BSPathingRequest(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404e30d0);
    *(void**)this = IBSTCreator_BSPathingRequest_vftable;
    // bit 0 requests freeing the 8-byte object
    if (deleteFlags & 1)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_14073c7b0  name: IBSTCreator<RefrInteraction>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VRefrInteraction@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VRefrInteraction@@)
// sub_14073c7b0: IBSTCreator<RefrInteraction> scalar deleting dtor (vtable store; if (flags&1) free(this, 8)).
IBSTCreator* IBSTCreator::DeletingDtor_RefrInteraction(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14073c7b0);
    *((void**)this) = IBSTCreator_RefrInteraction_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14078f960  name: IBSTCreator<IMovementParameters>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VIMovementParameters@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VIMovementParameters@@)
IBSTCreator* IBSTCreator::DeletingDtor_IMovementParameters(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14078f960);
    *(void**)this = IBSTCreator_IMovementParameters_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1407a26a0  name: IBSTCreator<MovementAgent>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VMovementAgent@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VMovementAgent@@)
// IBSTCreator<MovementAgent> scalar deleting dtor: set vptr, free(this, 8) if flag&1
IBSTCreator* IBSTCreator::DeletingDtor_MovementAgent(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407a26a0);
    *(void**)this = IBSTCreator_MovementAgent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407a6930  name: IBSTCreator<MovementMessage>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VMovementMessage@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VMovementMessage@@)
// sub_1407a6930: scalar deleting dtor for IBSTCreator<MovementMessage>; sets vptr, frees (sized 8) if flags&1, returns this.
IBSTCreator* IBSTCreator::DeletingDtor_MovementMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407a6930);
    *(char**)this = IBSTCreator_MovementMessage_vftable;
    // bit 0 requests the sized delete of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1407d36d0  name: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@)
// sub_1407d36d0: IBSTCreator<IHandlerFunctor<Actor,BSFixedStringCI>> scalar deleting dtor (vtable store, optional sized free)
IBSTCreator* IBSTCreator::DeletingDtor_IHandlerFunctor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d36d0);
    *((void**)this) = IBSTCreator_IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (sized delete, size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140809750  name: IBSTCreator<CombatObject>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VCombatObject@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VCombatObject@@)
IBSTCreator* IBSTCreator::DeletingDtor_CombatObject(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140809750);
    *(char**)this = IBSTCreator_CombatObject_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14098cb70  name: IBSTCreator<IUIMessageData>::`scalar deleting destructor'  // src: LE_MAP (??_G?$IBSTCreator@VIUIMessageData@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$IBSTCreator@VIUIMessageData@@)
IBSTCreator* IBSTCreator::DeletingDtor_IUIMessageData(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098cb70);
    *((void**)this) = IBSTCreator_IUIMessageData_vftable;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140cd62e0  name: IBSTCreator<BSAudio>::`scalar deleting destructor'  // src: FO4_PDB (IBSTCreator<BSAudio>::`scalar deleting destructor', vtable sim 0.73)
// sub_140cd62e0 -- scalar deleting destructor of IBSTCreator<BSAudio> (8 bytes: vptr only).
IBSTCreator* IBSTCreator::DeletingDtor_BSAudio(unsigned flags) {
    SKD_FN(140cd62e0);
    ((void**)this)[0] = vtbl_141a207a0;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1411d2f60  name: IBSTCreator<MovementArbiter>::`scalar deleting destructor'  // src: FO4_PDB (IBSTCreator<MovementArbiter>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411d2f60: scalar deleting dtor for IBSTCreator<MovementArbiter> (vtable store, optional free(this, 8), return this)
IBSTCreator* IBSTCreator::DeletingDtor_MovementArbiter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d2f60);
    *((void**)this) = IBSTCreator_MovementArbiter_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}

// sub_1411d7090  name: IBSTCreator<BSPathingSolution>::`scalar deleting destructor'  // src: FO4_PDB (IBSTCreator<BSPathingSolution>::`scalar deleting destructor', vtable sim 0.73)
// sub_1411d7090: IBSTCreator<BSPathingSolution> scalar deleting dtor (vtable store, conditional free of 8 bytes)
IBSTCreator* IBSTCreator::DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411d7090);
    *(void**)this = IBSTCreator_BSPathingSolution_vftable;
    // bit 0 of flags selects whether the object memory is freed (8 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
