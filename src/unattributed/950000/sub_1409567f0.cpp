// name: MagicItemData::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte MagicItemData, constructs it, appends to array at owner+0x38; caller is RebuildA)
// sub_1409567f0: create a MagicItemData (0x48 bytes, alloc tag 0x46; ctor sub_1409551d0(mem, a1, a2)) and append it to
// the BSTArray at a1+0x38 (sub_140ce0a20(&size at +0x10, &heap functor {0x1417e16e8, array}, capacity at +8, 8)).
// Kit draft fk04, checked against the retail asm: +0x8b r9 = a3 is only passed through (the ctor reads rcx/rdx/r8).
#include "types/MemoryManager.h"
#include "types/SpellItem.h"
#include <stddef.h>

namespace {
struct MagicItemData;
struct IAllocatorFunctor;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_1417e16e8[];

#include <stdint.h>
#include "global_names.h"  // global names
#include "types/MagicItemList.h"
struct MemoryManager;
extern "C" MagicItemData* MagicItemData_ctor(MagicItemData* self, void** a2, SpellItem* a3);  // 1409551d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct MagicItemData {
    char pad[0x48];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline MagicItemData(void** owner /* src: GUESS (medium) */, void* source /* src: GUESS (low) */) {
        MagicItemData_ctor(this, owner, (SpellItem*)source);
    }
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* array /* src: GUESS (medium) */) : vtbl(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), alloc(array) {}
    __forceinline ~IAllocatorFunctor() {}
};

struct Array {
    MagicItemData** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

}  // namespace

extern "C" MagicItemData* sub_1409567f0(void** owner /* src: GUESS (medium) */, SpellItem* source /* src: GUESS (low) */, void* /*a3*/) {
    TagScope tag(0x46);  // src: GUESS (medium) scopes the allocation tag to this call
    MagicItemData* item = new MagicItemData(owner, (void*)source);  // src: GUESS (medium)
    Array* arr = (Array*)&((MagicItemList*)owner)->items.data;  // src: GUESS (medium) array at +0x38
    unsigned idx;  // src: GUESS (medium)
    {
        IAllocatorFunctor fn(arr);  // src: GUESS (medium)
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->cap, 8);
    }
    if (idx != 0xFFFFFFFFu)
        arr->data[idx] = item;
    return item;
}
