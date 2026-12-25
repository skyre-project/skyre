// bs_game_types.h -- the game's string and array, and its two heaps, as the Bethesda.net part of the game uses them.
// Type names src: LE_MAP (BSStringT, BSTArray, MemoryManager, ScrapHeap); fields src: GUESS (confidence: high) (what the code reads)
#pragma once
#include <stddef.h>

struct BSString {
    char* text;               // 00  null: empty
    unsigned short length;    // 08
    unsigned short capacity;  // 0a
    unsigned pad0c;           // 0c
};
static_assert(sizeof(BSString) == 0x10, "BSString layout");

template <class T> struct BSTArray {
    T* data;            // 00
    unsigned capacity;  // 08
    unsigned pad0c;     // 0c
    unsigned size;      // 10
    unsigned pad14;     // 14
    __forceinline T* begin() { return size ? data : nullptr; }
    __forceinline T* end() { return size ? data + size : nullptr; }
};
static_assert(sizeof(BSTArray<BSString>) == 0x18, "BSTArray layout");

extern "C" char DAT_141b58020[];                                                                     // an empty text
extern "C" bool BSString_Set_0d710(BSString* self, const char* text, unsigned length);  // 14010d710: Set; 0: measure the text
extern "C" void FreeBlockAndNull(BSString* self);  // 14010d6a0: destructor
extern "C" void BSTArrayHeapAllocator_Deallocate(void* array);  // 140ce0ed0: gives the array's block back
extern "C" void BSTArrayBase_MoveItems(void* size, void* data, unsigned to, unsigned from, unsigned count, unsigned itemSize);  // 140ce0980: moves items

extern "C" int DAT_14369ac98;                                                  // state of the memory manager, 2: ready
extern "C" char DAT_14369a810[];                                               // the memory manager
extern "C" void MemoryManager_OneTimeInit(void* manager, int* state);  // 140cde810: sets it up once
extern "C" void* MemoryManager_Allocate_size_align_aligned(void* manager, size_t bytes, int alignment, bool aligned);  // 140cde250
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(void* manager, const char* thread);  // 140cdd7e0: the thread's scrap heap
extern "C" void* ScrapHeap_Allocate(void* scrapHeap, size_t bytes, size_t alignment);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(void* scrapHeap, void* block);  // 140cdfc60

__forceinline const char* TextOf(const char* text) {
    return text ? text : DAT_141b58020;
}

__forceinline void* MemoryManager() {
    if (DAT_14369ac98 != 2)
        MemoryManager_OneTimeInit(DAT_14369a810, &DAT_14369ac98);
    return DAT_14369a810;
}

__forceinline void* GameAllocate(size_t bytes) {
    return MemoryManager_Allocate_size_align_aligned(MemoryManager(), bytes, 0, false);
}

__forceinline void* ScrapHeap() {
    return MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager(), nullptr);
}

// Destroys all items and gives the block back.
template <class T> __forceinline void ClearArray(BSTArray<T>* array, void (*destroyItem)(T* item)) {
    T* item = array->data;
    if (!item)
        return;
    for (unsigned left = array->size; left != 0; --left)
        destroyItem(item++);
    BSTArrayHeapAllocator_Deallocate(array);
    array->size = 0;
}

// Closes the gap that an item (already destroyed) leaves.
template <class T> __forceinline void CloseGap(BSTArray<T>* array, unsigned index) {
    BSTArrayBase_MoveItems(&array->size, array->data, index, index + 1, array->size - index - 1, sizeof(T));
    --array->size;
}
