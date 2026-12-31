// ExtraPromotedRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPromotedRef.h
#include "types/ExtraPromotedRef.h"
#include "types/TESForm.h"
#include "global_spin_lock.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ea518[];
extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArrayBase_MoveItems(void* sizePtr, void* data, int idx, int next, int tail, int elemSize);  // 140ce0980

// sub_14017b380  name: ExtraPromotedRef::ExtraPromotedRef  // src: LE_MAP (??0ExtraPromotedRef@@QAE@XZ, matched by the vtables it references: ExtraPromotedRef)
// sub_14017b380: ExtraPromotedRef ctor - zero +8, set vftable, construct sub-objects at +0x10 and +0x20.
ExtraPromotedRef* ExtraPromotedRef::Construct() {
    SKD_FN(14017b380);
    this->next = 0;
    (*(void**)this) = ExtraPromotedRef_vftable;
    void** subobj = (void**)&this->promotedRefOwners;  // src: GUESS (medium) first sub-object at +0x10
    try {
        BSTArrayHeapAllocator_ctor(subobj);
        BSTArrayBase_ctor(subobj + 2);  // second sub-object at +0x20
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}

// sub_14017d670  name: ExtraPromotedRef::~ExtraPromotedRef  // src: COMMONLIB (vtable slot 0x0: ~ExtraPromotedRef() override)
// BSExtraData-style deleting dtor: release holder at +0x10, clear +0x20, reset vtable, free if flags&1.
ExtraPromotedRef* ExtraPromotedRef::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d670);
    char* tailField;  // src: GUESS (low)
    // Release the holder at +0x10 only if it is set, and clear the field at +0x20.
    if (this->promotedRefOwners.data) {
        BSTArrayHeapAllocator_Deallocate(&this->promotedRefOwners);
        tailField = (char*)&this->promotedRefOwners.size;
        this->promotedRefOwners.size = 0;
    } else {
        tailField = (char*)&this->promotedRefOwners.size;
    }
    BSTArrayBase_dtor_e0ca0(tailField);
    BSTArrayHeapAllocator_dtor(&this->promotedRefOwners);
    // Reset the vtable pointer to the base class vtable.
    *(void**)this = BSExtraData_vftable;
    // flags bit 0 set means this is a deleting destructor: free the 0x28-byte block.
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140188fd0  name: ExtraPromotedRef::RemoveOwner  // src: LE_MAP (?RemoveOwner@ExtraPromotedRef@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140188fd0 -- remove `item` from the registry array if present, under the global spin lock and TLS
// alloc-tag 0x61. self: BSTArray<void*> {data +0x10, size +0x20}.
void ExtraPromotedRef::RemoveOwner(TESForm* item /* src: GUESS (medium) */) {
    SKD_FN(140188fd0);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    GlobalSpinLock();

    unsigned found = 0xffffffff;  // src: GUESS (high) sentinel for "not found"
    unsigned size = FLD<unsigned>(this, 0x20);  // src: GUESS (high) array count
    unsigned i = 0;  // src: GUESS (high) loop index
    if (size != 0) {
        do {
            if (found != 0xffffffff)
                goto remove;
            found = i;
            if (FLD<void**>(this, 0x10)[i] != (void*)item)
                found = 0xffffffff;
            i++;
        } while (i < size);
        if (found != 0xffffffff) {
        remove:
            // shift the tail down over the removed slot; tail is 1 only when the slot isn't last
            unsigned tail = (size - found != 1) ? 1u : 0u;  // src: GUESS (medium) elements after found
            BSTArrayBase_MoveItems(&this->promotedRefOwners.size, FLD<void*>(this, 0x10), found, size - tail, tail, 8);
            FLD<unsigned>(this, 0x20)--;
        }
    }
    GlobalSpinUnlock();
}
