// name: Menu::AddListEntry  // src: GUESS (confidence: medium) (allocates and constructs a 0x40-byte child, appends it to owner+0x38 array, called from RefreshItemL)
// sub_140904df0: create a 0x40-byte child object (alloc tag 0x46) owned by a1 and append it to
// the BSTArray at a1+0x38 (heap allocator); returns the new object.
#include "types/MemoryManager.h"
#include "types/StandardItemData.h"

// Opaque_140904df0_initCtx: an object the code only passes on; src: SHAPE (class not known)
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/ItemList.h"
struct MemoryManager;

namespace {
// Struct_140904df0_childArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140904df0_childArray {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140904df0_childArray) == 0x18, "Struct_140904df0_childArray layout");
}
struct Opaque_140904df0_initCtx;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* alloc, unsigned int cap, unsigned int elemSize);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1417e16e8[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned tag) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = tag; }
    ~TagScope() { *slot = old; }
};
}

extern "C" StandardItemData* sub_140904df0(char* owner /* src: GUESS (medium) */, void* initData /* src: GUESS (low) */, Opaque_140904df0_initCtx* initCtx /* src: GUESS (low) */) {
    TagScope scope(0x46);  // src: GUESS (medium) alloc tag scope for the child object
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    StandardItemData* mem = (StandardItemData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium) raw child storage
    StandardItemData* child = (StandardItemData*)(mem ? mem->Construct(owner, (uint64_t)initData, (const uint32_t*)initCtx) : 0);  // src: GUESS (medium) constructed child
    Struct_140904df0_childArray* childArray = (Struct_140904df0_childArray*)&((ItemList*)owner)->items.data;  // src: GUESS (medium) BSTArray owned by the parent
    void* fn[2];  // src: GUESS (low) allocator callback pair
    fn[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    fn[1] = childArray;
    unsigned idx = BSTArrayBase_AddUninitialized(&childArray->count, fn, childArray->capacity, 8);  // src: GUESS (medium) insert index, 0xFFFFFFFF = failed
    if (idx != 0xFFFFFFFFu)
        ((void**)childArray->entries)[idx] = child;
    return child;  // src: GUESS (low)
}
