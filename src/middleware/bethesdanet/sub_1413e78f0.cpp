// name: bnet::FixedVector<T, 10>::push_back  // src: GUESS (confidence: medium) (ten 0x10-byte items inside the object, then the heap; the log text names the class)
// Appends an item to a vector that keeps its first ten items inside itself. The eleventh moves all of them to the heap.
#include "bnet_support.h"

struct Item {
    void* unk00;
    void* unk08;
};
using ItemVector = bnet::SmallVector<Item, 10>;

extern "C" void bnet_Vector16_EmplaceReallocate(ItemVector* self, Item* where, const Item* item);  // 1413e61c0: inserts into a full heap block
extern "C" void std_vector_Reallocate_e77e0(ItemVector* self, size_t capacity);  // 1413e77e0: moves to a larger heap block
extern "C" __declspec(noreturn) void std_vector_Xlen_e78b0();  // std::_Xlength_error

static __forceinline void AppendToHeap(ItemVector* vector, const Item* item) {
    if (vector->endOfBlock == vector->last)
        bnet_Vector16_EmplaceReallocate(vector, vector->last, item);
    else
        *vector->last++ = *item;
}

static __forceinline void ReserveHeap(ItemVector* vector, size_t capacity) {
    const size_t kMaxSize = (size_t)-1 / sizeof(Item);
    if (capacity <= (size_t)(vector->endOfBlock - vector->first))
        return;
    if (capacity > kMaxSize)
        std_vector_Xlen_e78b0();
    std_vector_Reallocate_e77e0(vector, capacity);
}

extern "C" void sub_1413e78f0(ItemVector* vector, const Item* item) {
    const int kWarning = 3;
    if (vector->IsInline()) {
        size_t newSize = vector->size + 1;
        if (newSize <= sizeof(vector->inlineItems) / sizeof(Item)) {
            vector->inlineItems[newSize - 1] = *item;
            ++vector->size;
            return;
        }
        bnet::LogMemory(kWarning, "FixedVector Warning: %s\nAdd BNET_FIXED_VECTOR_ASSERTS preprocessor flag to trigger assert.",
                        "FixedVector size exceeded original capacity, memory will be allocated");
        ReserveHeap(vector, newSize);
        for (size_t i = 0; i < vector->size; ++i)
            AppendToHeap(vector, &vector->inlineItems[i]);
    }
    AppendToHeap(vector, item);
    vector->size = vector->last - vector->first;
}
