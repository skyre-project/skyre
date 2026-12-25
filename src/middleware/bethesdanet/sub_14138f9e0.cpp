// name: std::_Sort_unchecked  // src: GUESS (confidence: high) (MSVC's std::sort loop: quicksort while the range has more than 32 items and the depth allows, then heapsort or insertion sort; std::sort, sub_14138dc70, calls it)
// sub_14138f9e0: sorts the 0x130-byte items [first, last) with an empty comparison object. `ideal` limits how deep the quicksort may go.
#include <stddef.h>

namespace {
// Struct_14138f9e0_list: a small vector of the client library inside the item (moved by sub_1413916e0); src: SHAPE
struct Struct_14138f9e0_list {
    void* first;                        // 00
    void* last;                         // 08
    void* end;                          // 10
    size_t size;                        // 18
    unsigned char inlineItems[0x100];   // 20
};

// Struct_14138f9e0_item: src: SHAPE
struct Struct_14138f9e0_item {
    unsigned short unk00;               // 00
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned short pad06;               // 06
    unsigned long long unk08;           // 08
    Struct_14138f9e0_list unk10;        // 10
};
static_assert(offsetof(Struct_14138f9e0_item, unk08) == 0x8 && offsetof(Struct_14138f9e0_item, unk10) == 0x10 && sizeof(Struct_14138f9e0_item) == 0x130,
              "Struct_14138f9e0_item layout");

// Struct_14138f9e0_less: the comparison object, empty; src: SHAPE
struct Struct_14138f9e0_less {};

// Struct_14138f9e0_range: std::pair of the middle part's ends; src: SHAPE
struct Struct_14138f9e0_range {
    Struct_14138f9e0_item* first;       // 00
    Struct_14138f9e0_item* second;      // 08
};

using Item = Struct_14138f9e0_item;
using Less = Struct_14138f9e0_less;

constexpr ptrdiff_t kInsertionSortMax = 32;  // _ISORT_MAX
}  // namespace

extern "C" Struct_14138f9e0_range* std_Partition_by_median_guess_unchecked_8eea0(Struct_14138f9e0_range* result, Item* first, Item* last, Less less);  // 14138eea0: _Partition_by_median_guess_unchecked
extern "C" void std_Insertion_sort_bnet_NotificationSubscribers(Item* first, Item* last, Less less);  // 14138e790: _Insertion_sort_unchecked
extern "C" void std_Make_heap_bnet_NotificationSubscribers(Item* first, Item* last, Less less);  // 14138e9f0: _Make_heap_unchecked
extern "C" void std_Adjust_heap_bnet_NotificationSubscribers(Item* first, ptrdiff_t hole, ptrdiff_t bottom, Item* value, Less less);  // 14138f780: _Pop_heap_hole_by_index
extern "C" Struct_14138f9e0_list* bnet_SmallVector_assign(Struct_14138f9e0_list* self, Struct_14138f9e0_list* other);  // 1413916e0: move assignment
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(Struct_14138f9e0_list* self);  // 141390c40: destructor

namespace {
// The item's move assignment, as retail inlined it.
__forceinline void MoveItem(Item* self, Item* other) {
    self->unk00 = other->unk00;
    self->unk02 = other->unk02;
    self->unk04 = other->unk04;
    self->unk08 = other->unk08;
    bnet_SmallVector_assign(&self->unk10, &other->unk10);
}

// _Pop_heap_unchecked: the largest item goes to the end of the heap, which gets one shorter.
__forceinline void PopHeap(Item* first, Item* last, Less less) {
    Item* const back = last - 1;  // src: GUESS (high)
    Item value;  // src: GUESS (high)
    value.unk00 = back->unk00;
    value.unk02 = back->unk02;
    value.unk04 = back->unk04;
    value.unk08 = back->unk08;
    value.unk10.first = nullptr;
    value.unk10.last = nullptr;
    value.unk10.end = nullptr;
    value.unk10.size = 0;
    bnet_SmallVector_assign(&value.unk10, &back->unk10);
    MoveItem(back, first);
    std_Adjust_heap_bnet_NotificationSubscribers(first, 0, back - first, &value, less);
    bnet_SmallVector_bnet_OwnedPointer_dtor(&value.unk10);
}

// _Sort_heap_unchecked
__forceinline void SortHeap(Item* first, Item* last, Less less) {
    for (; last - first >= 2; --last)
        PopHeap(first, last, less);
}
}  // namespace

extern "C" void sub_14138f9e0(Item* first /* src: GUESS (high) */, Item* last /* src: GUESS (high) */, ptrdiff_t ideal /* src: GUESS (high) */, Less less /* src: GUESS (high) */) {
    ptrdiff_t count;  // src: GUESS (high)
    while ((count = last - first) > kInsertionSortMax && ideal > 0) {
        Struct_14138f9e0_range middle;  // src: GUESS (high)
        std_Partition_by_median_guess_unchecked_8eea0(&middle, first, last, less);
        ideal = (ideal >> 1) + (ideal >> 2);  // allow 1.5 log2(N) divisions
        if (middle.first - first < last - middle.second) {
            sub_14138f9e0(first, middle.first, ideal, less);
            first = middle.second;
        } else {
            sub_14138f9e0(middle.second, last, ideal, less);
            last = middle.first;
        }
    }
    if (count > kInsertionSortMax) {
        std_Make_heap_bnet_NotificationSubscribers(first, last, less);
        SortHeap(first, last, less);
    } else if (count >= 2) {
        std_Insertion_sort_bnet_NotificationSubscribers(first, last, less);
    }
}
