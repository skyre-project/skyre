// BSMemStorageAllocated: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMemStorageAllocated.h
#include "types/MemoryManager.h"
#include "types/BSMemStorageAllocated.h"
#include "types/BSMemStorage.h"
#include "global_names.h"  // global names

// Opaque_1409ec120_ownedBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ec120_ownedBlock;
extern "C" char DAT_1419924f0[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409ec120  name: BSMemStorageAllocated::~BSMemStorageAllocated  // src: GUESS (confidence: low) (resets vptr, frees +0x28 block via MemoryManager, then tail-calls BSStorage::~BSStorage)
// BSMemStorageAllocated-derived dtor thunk: reset vptr, free owned block via MM, tail-call base dtor.
void BSMemStorageAllocated::Destruct() {
    SKD_FN(1409ec120);
    *(char**)this = BSMemStorageAllocated_BSMemStorageHeapAllocator_vftable;
    // Owned block pointer stored at +0x28; freed through the memory manager below.
    Opaque_1409ec120_ownedBlock* ownedBlock = (Opaque_1409ec120_ownedBlock*)this->currentPos;  // src: GUESS (medium)
    // One-time init guard: state 2 means the manager is already initialised.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(ownedBlock, false);
    ((BSMemStorage*)this)->Destruct();
}

// sub_1409ef950  name: BSMemStorageAllocated<BSMemStorageHeapAllocator>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSStorage; 8 of 8 other sourced functions in this slot have the name)
// BSMemStorageAllocated scalar deleting dtor (sub_1409ef950): vtbl store, MM free of payload, base dtor, optional delete(0x30).
BSMemStorageAllocated* BSMemStorageAllocated::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409ef950);
    // vtable store: dtor runs with this class's vtable first
    *(void**)this = BSMemStorageAllocated_BSMemStorageHeapAllocator_vftable;
    Opaque_1409ec120_ownedBlock* payload = (Opaque_1409ec120_ownedBlock*)this->currentPos;  // src: GUESS (medium) (owned buffer at +0x28, freed below)
    // one-time init of the MemoryManager before deallocating
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::Deallocate(mm, payload, false)
    MemoryManager_Instance_cbuffer.Deallocate(payload, false);
    // base class destructor (BSStorage::~BSStorage)
    ((BSMemStorage*)this)->Destruct();
    // bit 0 of flags: free the object itself (size 0x30)
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}
