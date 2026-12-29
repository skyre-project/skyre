// BGSTypedItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTypedItem.h
#include "types/BGSProcedureTreeBranch.h"
#include "types/BGSTypedItem.h"
#include <windows.h>
#include "types/BSTDerivedCreator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140458270_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140458270_this {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140458270_this) == 0x10, "Struct_140458270_this layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418c3ac8[];
struct BGSProcedureTreeBranch;
extern "C" char DAT_1418c6910[];
extern "C" void** BGSProcedureTreeBranch_dtor(BGSProcedureTreeBranch* self);  // 14048a880
extern "C" char DAT_1418c6bb8[];
extern "C" void BGSProcedureTreeExecStateFactory_DestroySafe(void*) throw(...);  // 14045ab50
extern "C" void* sub_1415a743c_s(void*, unsigned int);
#pragma comment(linker, "/alternatename:sub_1415a743c_s=sub_1415a743c")
struct Node;
extern "C" char DAT_1418c6a90[];
extern "C" char DAT_1418c6960[];
extern "C" void TESCondition_dtor(Node** list /* src: GUESS (low) */);  // 1404a6810
namespace {
// Struct_14045ab50_manager: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045ab50_manager {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x1800];
    void* unk1820;  // 1820
};
static_assert(sizeof(Struct_14045ab50_manager) == 0x1828, "Struct_14045ab50_manager layout");
}
namespace {
// Struct_14045ab50_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14045ab50_entry {
    unsigned long long unk00;           // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14045ab50_entry) == 0x18, "Struct_14045ab50_entry layout");
}
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

// sub_140449630  name: BGSTypedItem<BGSAIWorldLocationInteriorCell,BGSAIWorldLocation>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAIWorldLocation; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSAIWorldLocationInteriorCell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140449630);
    // install the class vtable pointer
    *(void**)this = IAIWorldLocation_vftable;
    // bit 0 set: free the object (8-byte size)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140449660  name: BGSTypedItem<BGSAIWorldLocationPointRadius,BGSAIWorldLocation>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAIWorldLocation; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// IAIWorldLocation scalar deleting dtor: set vptr, conditionally free(this, 8).
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSAIWorldLocationPointRadius(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140449660);
    // bit 0 of the flags requests freeing the object's storage
    *(void**)this = IAIWorldLocation_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140449690  name: BGSTypedItem<BGSAIWorldLocationRefRadius,BGSAIWorldLocation>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAIWorldLocation; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSAIWorldLocationRefRadius(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140449690);
    *((void**)this) = IAIWorldLocation_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404580b0  name: BGSTypedItem<BGSProcedureDialogueExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureDialogueExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vftable, conditionally free (size 8).
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureDialogueExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404580b0);
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404580e0  name: BGSTypedItem<BGSProcedureDoneExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureDoneExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IProcedureTreeExecState: set vtable, free if flag bit0 set, return this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureDoneExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404580e0);
    *((void**)this) = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458110  name: BGSTypedItem<BGSProcedureEatExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureEatExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// Scalar deleting destructor for IProcedureTreeExecState: set vtable, conditionally free 8-byte object.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureEatExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140458110);
    *(char**)this = IProcedureTreeExecState_vftable;
    // Bit 0 of the flags requests freeing the 8-byte object.
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458140  name: BGSTypedItem<BGSProcedureFindExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureFindExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458140: IProcedureTreeExecState scalar deleting dtor (vtable store; if (flags&1) free(this, 8); return this)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureFindExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140458140);
    *((void**)this) = IProcedureTreeExecState_vftable;
    // bit 0 selects deleting behaviour: free the 8-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_140458170  name: BGSTypedItem<BGSProcedureGuardExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureGuardExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureGuardExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458170);
    *((void**)this) = IProcedureTreeExecState_vftable;
    // bit 0 requests freeing the object after the vtable is set
    if (flags & 1)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}

// sub_1404581a0  name: BGSTypedItem<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureHoldPositionExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vtable, conditionally free(this, 8)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureHoldPositionExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404581a0);
    *(void**)this = IProcedureTreeExecState_vftable;
    // bit 0 of the flags requests freeing the object
    if (deleteFlags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404581d0  name: BGSTypedItem<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureKeepAnEyeOnExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_1404581d0: IProcedureTreeExecState scalar deleting dtor (vptr store, optional free of size 8, return this)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureKeepAnEyeOnExecState(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1404581d0);
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((freeFlags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140458200  name: BGSTypedItem<BGSProcedureSayExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureSayExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureSayExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458200);
    *(char**)this = IProcedureTreeExecState_vftable;
    // flags bit 0 requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_140458230  name: BGSTypedItem<BGSProcedureTreeRandom,BGSProcedureTreeBranch>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureTreeRandom,BGSProcedureTreeBranch>::`scalar deleting destructor', tufill sim 0.74)
// sub_140458230: calls sub_14048a880; if (flag & 1) calls sub_1415a743c(this, 0x30); returns this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeRandom(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458230);
    ((BGSProcedureTreeBranch*)this)->Destruct();  // src: GUESS (low)
    // bit 0 of flags selects the extra 0x30 call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;  // src: GUESS (low)
}

namespace {
struct TreeExecStateBase140458270 {
    void* vtbl;
    ~TreeExecStateBase140458270() { vtbl = IProcedureTreeExecState_vftable; }
};
struct TreeExecState140458270 : TreeExecStateBase140458270 {
    void* child;
    ~TreeExecState140458270() {
        vtbl = BGSProcedureTreeOneChildExecState_vftable;
        BGSProcedureTreeExecStateFactory_DestroySafe(child);
        child = 0;
    }
};
}

// sub_140458270  name: BGSTypedItem<BGSProcedureTreeRandomExecState,BGSProcedureTreeOneChildExecState>::`scalar deleting destructor'  // src: FO4_PDB (order: between 140458230 and 1404582d0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 96)
// body: MUDCRAB (unmapped/support/Obj458270.cpp)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeRandomExecState(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140458270);
    ((TreeExecState140458270*)this)->~TreeExecState140458270();
    // bit 0 of flags requests freeing the object (deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_1404582d0  name: BGSTypedItem<BGSProcedureTreeSequence,BGSProcedureTreeBranch>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureTreeSequence,BGSProcedureTreeBranch>::`scalar deleting destructor', tufill sim 0.74)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeSequence(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404582d0);
    ((void (*)(void*, unsigned int))BGSProcedureTreeBranch_dtor)(this, flags);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140458310  name: BGSTypedItem<BGSProcedureTreeSequenceExecState,BGSProcedureTreeOneChildExecState>::`scalar deleting destructor'  // src: FO4_PDB (order: between 1404582d0 and 140458370; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 96)
namespace {
// the interface base, and the one-child state that destroys its child
struct StateBase_140458310 {
    void* vtbl;
    ~StateBase_140458310() { vtbl = IProcedureTreeExecState_vftable; }
};
struct OneChildState_140458310 : StateBase_140458310 {
    void* child;  // 08
    __forceinline ~OneChildState_140458310() {
        vtbl = BGSProcedureTreeOneChildExecState_vftable;
        BGSProcedureTreeExecStateFactory_DestroySafe(child);
        child = 0;
    }
};
}

// sub_140458310: scalar deleting dtor for BGSProcedureTreeOneChildExecState (child dtor, rebase vptr, optional delete)
// body: MUDCRAB (unmapped/support/Obj458310.cpp)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeSequenceExecState(unsigned int deleteFlag /* src: GUESS (medium) */) noexcept {
    SKD_FN(140458310);
    ((OneChildState_140458310*)this)->~OneChildState_140458310();
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140458370  name: BGSTypedItem<BGSProcedureTreeSimultaneous,BGSProcedureTreeBranch>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureTreeSimultaneous,BGSProcedureTreeBranch>::`scalar deleting destructor', tufill sim 0.74)
// sub_140458370: calls sub_14048a880(this); if (flags & 1) sub_1415a743c(this, 0x30); returns this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeSimultaneous(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458370);
    ((BGSProcedureTreeBranch*)this)->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1404583b0  name: BGSTypedItem<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureTreeSimultaneousExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeSimultaneousExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1404583b0);
    // Reset the vtable pointer to this class's vtable.
    *(void**)this = IProcedureTreeExecState_vftable;
    // Bit 0 requests freeing the object itself (size 8 passed to the free routine).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1404583e0  name: BGSTypedItem<BGSProcedureTreeStacked,BGSProcedureTreeBranch>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureTreeStacked,BGSProcedureTreeBranch>::`scalar deleting destructor', tufill sim 0.74)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeStacked(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404583e0);
    ((BGSProcedureTreeBranch*)this)->Destruct();  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140458420  name: BGSTypedItem<BGSProcedureTreeStackedExecState,BGSProcedureTreeOneChildExecState>::`scalar deleting destructor'  // src: FO4_PDB (order: between 1404583e0 and 140458480; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 96)
// BGSProcedureTreeOneChildExecState scalar deleting dtor: release child, optionally free (size 0x10), return this.
// body: MUDCRAB (unmapped/support/Obj458420.cpp)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTreeStackedExecState(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(140458420);
    ((TreeExecState140458270*)this)->~TreeExecState140458270();
    // bit 0 of flags requests freeing the object (deleting dtor)
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_140458480  name: BGSTypedItem<BGSProcedureWaitExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureWaitExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140458480: IProcedureTreeExecState scalar deleting destructor (vtable store, optional sized free of 8 bytes)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureWaitExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140458480);
    ((void**)this)[0] = IProcedureTreeExecState_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14045ebf0  name: BGSTypedItem<BGSProcedureAcquireExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureAcquireExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting destructor: set vptr, optionally free (size 8), return this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureAcquireExecState(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14045ebf0);
    // Reset the vtable pointer to IProcedureTreeExecState before any free.
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140461850  name: BGSTypedItem<BGSProcedureActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureActivateExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140461850);
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140464370  name: BGSTypedItem<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureDialogueActivateExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140464370: scalar deleting dtor for IProcedureTreeExecState (sets vptr; if flag&1, sized delete(this,8)); returns this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureDialogueActivateExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140464370);
    // Install the IProcedureTreeExecState vtable before any optional free.
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        sub_1415a743c_s(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140467cd0  name: BGSTypedItem<BGSProcedureEscortExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureEscortExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting destructor: set vptr, optionally free (sized 8).
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureEscortExecState(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140467cd0);
    *((void**)this) = IProcedureTreeExecState_vftable;
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14046d0f0  name: BGSTypedItem<BGSProcedureFleeExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureFleeExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_14046d0f0: IProcedureTreeExecState scalar deleting destructor (vptr store; free(this,8) if flags&1)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureFleeExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14046d0f0);
    // Store the IProcedureTreeExecState vtable pointer before the optional free.
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14046e6e0  name: BGSTypedItem<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureFlightGrabExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureFlightGrabExecState(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14046e6e0);
    // Installs the vtable pointer; bit 0 of flags requests the extra call with size 8.
    *((void**)this) = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140472430  name: BGSTypedItem<BGSProcedureFollowExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureFollowExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vtable; if (flags & 1) free(this, 8); return this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureFollowExecState(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140472430);
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140475ac0  name: BGSTypedItem<BGSProcedureHoverExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureHoverExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState ctor + conditional free (size 8); returns this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureHoverExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140475ac0);
    ((void**)this)[0] = IProcedureTreeExecState_vftable;
    // bit 0 requests freeing the object (size 8) after init
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140477870  name: BGSTypedItem<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureLockUnlockExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureLockUnlockExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140477870);
    // Reset the vtable pointer first, as a destructor does.
    *(void**)this = IProcedureTreeExecState_vftable;
    // Bit 0 requests freeing the object (8-byte allocation).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140479000  name: BGSTypedItem<BGSProcedureOrbitExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureOrbitExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vptr, optional sized free, return this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureOrbitExecState(unsigned int flags) {
    SKD_FN(140479000);
    *((void**)this) = IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}

// sub_14047c910  name: BGSTypedItem<BGSProcedurePatrolExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedurePatrolExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vptr, conditionally free (size 8), return this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedurePatrolExecState(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14047c910);
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140482b20  name: BGSTypedItem<BGSProcedureSandboxExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureSandboxExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vftable, optionally free (size 8).
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureSandboxExecState(unsigned int flags /* src: GUESS (medium) (bit 0 = free flag) */) {
    SKD_FN(140482b20);
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}

// sub_140485260  name: BGSTypedItem<BGSProcedureShoutExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IProcedureTreeExecState; the LE vtable of the class has the same number of slots and this function there; 65 of 65 other sourced functions in this slot have the name)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureShoutExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140485260);
    // Install this class's vtable before anything else runs.
    *(void**)this = IProcedureTreeExecState_vftable;
    // Bit 0 of flags requests freeing the object (scalar deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140487b40  name: BGSTypedItem<BGSProcedureSitSleepExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureSitSleepExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureSitSleepExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140487b40);
    // Install this class's vtable pointer before any teardown.
    *((void**)this) = IProcedureTreeExecState_vftable;
    // Bit 0 requests freeing the 8-byte object itself.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140489f40  name: BGSTypedItem<BGSProcedureTravelExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureTravelExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureTravelExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140489f40);
    // store vtable pointer for IProcedureTreeExecState
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14048cf10  name: BGSProcedureTreeConditionalItem::~BGSProcedureTreeConditionalItem  // src: EXE (stores the vtables BGSProcedureTreeConditionalItem -> IProcedureTreeItem into its object in this order (RTTI))
BGSTypedItem* BGSTypedItem::Destruct_14048cf10(char flags /* src: GUESS (low) */) {
    SKD_FN(14048cf10);
    (*(void**)this) = BGSProcedureTreeConditionalItem_vftable;
    TESCondition_dtor((Node**)&((Struct_140458270_this*)this)->unk08);  // src: GUESS (low)
    (*(void**)this) = IProcedureTreeItem_vftable;
    // bit 0 of flags requests freeing the object (0x10 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_14048eb90  name: BGSTypedItem<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureUseIdleMarkerExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting dtor: set vtable, conditionally sized-delete (size 8).
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureUseIdleMarkerExecState(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(14048eb90);
    *(void**)this = IProcedureTreeExecState_vftable;  // install IProcedureTreeExecState vtable
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 8u);  // sized delete, bit 0 requests free
    return this;  // src: GUESS (low)
}

// sub_140490f80  name: BGSTypedItem<BGSProcedureUseMagicExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureUseMagicExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// IProcedureTreeExecState scalar deleting destructor: set vptr, free if flags&1, return this.
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureUseMagicExecState(unsigned int flags) {
    SKD_FN(140490f80);
    *(void**)this = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);
    return this;
}

// sub_140494190  name: BGSTypedItem<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureUseWeaponExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureUseWeaponExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140494190);
    *(void**)this = IProcedureTreeExecState_vftable;
    // bit 0 of flags requests freeing the object (size 8 passed to the deallocator)
    if ((flags & 1) != 0) operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140496110  name: BGSTypedItem<BGSProcedureWanderExecState,IProcedureTreeExecState>::`scalar deleting destructor'  // src: FO4_PDB (BGSTypedItem<BGSProcedureWanderExecState,IProcedureTreeExecState>::`scalar deleting destructor', vtable sim 0.73)
// sub_140496110: IProcedureTreeExecState scalar deleting dtor (sets vftable; if (flags&1) sized free(this,8))
BGSTypedItem* BGSTypedItem::DeletingDtor_BGSProcedureWanderExecState(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140496110);
    *((void**)this) = IProcedureTreeExecState_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
