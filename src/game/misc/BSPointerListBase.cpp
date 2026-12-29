// BSPointerListBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPointerListBase.h
#include "types/MemoryManager.h"
#include "types/BSPointerListBase.h"
extern "C" char DAT_141867e80[];
extern "C" char DAT_141867e60[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14369ac98[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// sub_140408490  name: BSPointerListBase<TriggerEntry::TriggerEvent *>::~TriggerEvent *>  // src: EXE (stores the vtables BSPointerListBase<TriggerEntry::TriggerEvent *> -> BSListBase<TriggerEntry::TriggerEvent *> into its object in this order (RTTI))
void** BSPointerListBase::Destruct_TriggerEvent() {
    SKD_FN(140408490);
    *(void***)this = (void**)BSPointerListBase_TriggerEntry_TriggerEvent_Ptr_vftable;
    char* node = (char*)this->head;  // src: GUESS (medium) (list head at +0x8)
    while (node) {
        char* nextNode = *(char**)node;  // src: GUESS (medium) (first qword is the next link)
        ((void (*)(char*, char*))(*(const BSPointerListBase_vtbl**)this)->DeleteItem)((char*)this, node);  // class: GUESS (confidence: medium) (read, not recorded)
        node = nextNode;
    }
    this->count = 0;
    this->head = 0;
    this->tail = 0;
    *(void***)this = (void**)BSListBase_TriggerEntry_TriggerEvent_Ptr_vftable;
    return (void**)BSListBase_TriggerEntry_TriggerEvent_Ptr_vftable;
}

// sub_140408900  name: BSPointerListBase<TriggerEntry::TriggerEvent *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSListBase<TriggerEntry::TriggerEvent *>; 1 of 1 other sourced functions in this slot have the name)
// sub_140408900: call sub_140408490(this); if (flag & 1) sub_1415a743c(this, 0x20); return this
BSPointerListBase* BSPointerListBase::DeletingDtor_TriggerEvent(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140408900);
    this->Destruct_TriggerEvent();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140408fc0  name: AllocateMemoryManagerBlock0x18  // src: GUESS (confidence: medium) (lazy-inits MemoryManager once-guard, then allocates a fixed 0x18-byte block via sub_140cde250)
// sub_140408fc0: lazy-init MemoryManager singleton guard, then allocate 0x18 bytes (tail call).
void* BSPointerListBase::AllocateMemoryManagerBlock0x18() {
    SKD_FN(140408fc0);
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}

// sub_1404aa160  name: BSPointerListBase<BSTempEffectDebris * __ptr64>::NewItem  // src: FO4_PDB (BSPointerListBase<BSTempEffectDebris * __ptr64>::NewItem, vtable sim 1.00)
// Lazy-initialises the MM singleton if needed, then allocates 0x18 bytes (tail-call).
void* BSPointerListBase::NewItem_BSTempEffectDebris() {
    SKD_FN(1404aa160);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
}

// sub_1404aa1c0  name: BSPointerListBase<BSTempEffectDebris *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSListBase<BSTempEffectDebris *>; 1 of 1 other sourced functions in this slot have the name)
// sub_1404aa1c0: calls sub_1404aad90(this); if (flags & 1) sub_1415a743c(this, 0x20); returns this.
BSPointerListBase* BSPointerListBase::DeletingDtor_BSTempEffectDebris(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404aa1c0);
    this->Destruct_1404aad90();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
