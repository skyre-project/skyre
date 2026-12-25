// name: std::_Sort_unchecked  // src: GUESS (confidence: high) (the MSVC introsort: partition by median guess while the ideal lasts, heap sort when it runs out, insertion sort for 32 items or fewer)
// sub_14141a6d0: sorts a range of 0xB0-byte items of the client library (two texts and a 16-bit number) with an empty
// comparison object; sub_14141b8b0 sorts a list with it before it drops the duplicates.
#include "bnet_b_fixed_string.h"

namespace {

// The item: two texts and a number. src: SHAPE (see the move constructors sub_14130c6e0, sub_14137c470 and the move
// assignment sub_14141af80)
struct Entry {
    bnet::FixedString<0x28> first;      // 00
    bnet::FixedString<0x40> second;     // 48
    unsigned short number;              // A8
};
static_assert(offsetof(Entry, second) == 0x48 && offsetof(Entry, number) == 0xA8 && sizeof(Entry) == 0xB0, "Entry layout");

struct Less {};  // the comparison object (empty; passed by value)

struct EntryRange {  // pair<Entry*, Entry*>: the items equal to the pivot
    Entry* first;
    Entry* second;
};

const ptrdiff_t kInsertionSortMax = 32;  // _ISORT_MAX

}  // namespace

extern "C" bnet::FixedString<0x28>* FixedString_FixedString_Move_0c6e0(bnet::FixedString<0x28>* self, bnet::FixedString<0x28>* other);  // 14130c6e0: move constructors
extern "C" bnet::FixedString<0x40>* FixedString_FixedString_Move_7c470(bnet::FixedString<0x40>* self, bnet::FixedString<0x40>* other);  // 14137c470
extern "C" Entry* bnet_SystemName_assign_Move(Entry* self, Entry* other);  // 14141af80: move assignment
extern "C" EntryRange* std_Partition_by_median_guess_unchecked_19a40(EntryRange* result, Entry* first, Entry* last, Less less);  // 141419a40: _Partition_by_median_guess_unchecked
extern "C" void std_Insertion_sort_unchecked_190f0(Entry* first, Entry* last, Less less);  // 1414190f0: _Insertion_sort_unchecked
extern "C" void std_Pop_heap_hole_by_index_1a1e0(Entry* first, ptrdiff_t hole, ptrdiff_t bottom, Entry* value, Less less);  // 14141a1e0: _Pop_heap_hole_by_index

namespace {

// A moved-out item; its texts give their blocks back at the end.
struct Value : Entry {
    __forceinline explicit Value(Entry* from) {
        FixedString_FixedString_Move_0c6e0(&first, &from->first);
        FixedString_FixedString_Move_7c470(&second, &from->second);
        number = from->number;
    }
    __forceinline ~Value() {
        ((bnet::Vector<char>*)&second)->FreeBlock();
        bnet::FreeText(&first);
    }
};

// std::_Make_heap_unchecked
__forceinline void MakeHeap(Entry* first, Entry* last, Less less) {
    const ptrdiff_t bottom = last - first;
    for (ptrdiff_t hole = bottom >> 1; hole > 0;) {
        --hole;
        Value value(first + hole);
        std_Pop_heap_hole_by_index_1a1e0(first, hole, bottom, &value, less);
    }
}

// std::_Sort_heap_unchecked, with _Pop_heap_unchecked
__forceinline void SortHeap(Entry* first, Entry* last, Less less) {
    for (; last - first >= 2; --last) {
        if (last - first >= 2) {
            Entry* back = last - 1;
            Value value(back);
            bnet_SystemName_assign_Move(back, first);
            std_Pop_heap_hole_by_index_1a1e0(first, 0, back - first, &value, less);
        }
    }
}

}  // namespace

extern "C" void sub_14141a6d0(Entry* first, Entry* last, ptrdiff_t ideal, Less less) {
    ptrdiff_t count;
    while ((count = last - first) > kInsertionSortMax && ideal > 0) {
        EntryRange middle;
        std_Partition_by_median_guess_unchecked_19a40(&middle, first, last, less);
        ideal = (ideal >> 2) + (ideal >> 1);
        if (middle.first - first < last - middle.second) {
            sub_14141a6d0(first, middle.first, ideal, less);
            first = middle.second;
        } else {
            sub_14141a6d0(middle.second, last, ideal, less);
            last = middle.first;
        }
    }
    if (count > kInsertionSortMax) {
        MakeHeap(first, last, less);
        SortHeap(first, last, less);
    } else if (count >= 2) {
        std_Insertion_sort_unchecked_190f0(first, last, less);
    }
}
