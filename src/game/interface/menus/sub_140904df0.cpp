// name: Menu::AddListEntry  // src: GUESS (confidence: medium) (allocates and constructs a 0x40-byte child, appends it to owner+0x38 array, called from RefreshItemL)
// sub_140904df0: create a 0x40-byte child object (alloc tag 0x46) owned by a1 and append it to
// the BSTArray at a1+0x38 (heap allocator); returns the new object.
#include "mem_context.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "types/StandardItemData.h"

// Opaque_140904df0_initCtx: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/ItemList.h"
struct MemoryManager;

struct Opaque_140904df0_initCtx;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* alloc, unsigned int cap, unsigned int elemSize);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" char DAT_1417e16e8[];

extern "C" StandardItemData* sub_140904df0(char* owner /* src: GUESS (medium) */, void* initData /* src: GUESS (low) */, Opaque_140904df0_initCtx* initCtx /* src: GUESS (low) */) {
    AutoMemContext scope(MC_UI_SYSTEM);  // src: GUESS (medium) alloc tag scope for the child object
    StandardItemData* mem = (StandardItemData*)MemoryManager::Instance().Allocate(0x40, 0, 0);  // src: GUESS (medium) raw child storage
    StandardItemData* child = (StandardItemData*)(mem ? mem->Construct(owner, (uint64_t)initData, (const uint32_t*)initCtx) : 0);  // src: GUESS (medium) constructed child
    clib::BSTArray<void>* childArray = (clib::BSTArray<void>*)&((ItemList*)owner)->items.data;  // src: GUESS (medium) BSTArray owned by the parent
    void* fn[2];  // src: GUESS (low) allocator callback pair
    fn[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    fn[1] = childArray;
    unsigned idx = BSTArrayBase_AddUninitialized(&childArray->size, fn, childArray->capacity, 8);  // src: GUESS (medium) insert index, 0xFFFFFFFF = failed
    if (idx != 0xFFFFFFFFu)
        ((void**)childArray->data)[idx] = child;
    return child;  // src: GUESS (low)
}
