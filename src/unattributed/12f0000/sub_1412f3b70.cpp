// name: std::_Sort_unchecked1<ModPrice>  // src: GUESS (confidence: high) (MSVC <algorithm>: parts, then a heap if they stay too long, and an insertion sort for the rest)
// Sorts prices with the lowest one first.
#include "bs_mod_records.h"

namespace {
struct ByPrice {};  // the comparison; retail passes it on, but it has no state
struct Range {
    ModPrice* first;                    // 00
    ModPrice* last;                     // 08
};
constexpr ptrdiff_t kInsertionSortSize = 32;
}

extern "C" Range* std_Partition_by_median_guess_ModPrice(Range* result, ModPrice* first, ModPrice* last);  // 1412f3470: _Partition_by_median_guess
extern "C" ModPrice* std_Insertion_sort_0x58(ModPrice* first, ModPrice* last);  // 1412f2f50: _Insertion_sort
extern "C" void std_Pop_heap_hole_by_index_f3930(ModPrice* prices, ptrdiff_t hole, ptrdiff_t count, const ModPrice* value);  // 1412f3930: _Pop_heap_hole_by_index
extern "C" ModPrice* BSPlatform_CatalogFulfillment_ctor(ModPrice* self, const ModPrice* other);  // 1412f4160: copy constructor
extern "C" ModPrice* BSPlatform_CatalogFulfillment_assign(ModPrice* self, const ModPrice* other);  // 1412f42f0: copy assignment
extern "C" void sub_1412f3b70(ModPrice* first, ModPrice* last, ptrdiff_t ideal, ByPrice comparison);

namespace {
__forceinline void CopyFields(ModPrice* self, const ModPrice* other) {
    self->id = other->id;
    self->unk08 = other->unk08;
    self->unk10 = other->unk10;
    self->price = other->price;
    self->unk20[0] = other->unk20[0];
    self->unk20[1] = other->unk20[1];
    self->unk30 = other->unk30;
    Construct(&self->unk38, TextOf(other->unk38.text));
    Construct(&self->unk48, TextOf(other->unk48.text));
}

__forceinline void MakeHeap(ModPrice* first, ptrdiff_t count) {
    for (ptrdiff_t hole = count >> 1; hole > 0;) {
        --hole;
        ModPrice value;
        CopyFields(&value, &first[hole]);
        std_Pop_heap_hole_by_index_f3930(first, hole, count, &value);
    }
}
__forceinline void SortHeap(ModPrice* first, ModPrice* last) {
    for (; last - first >= 2; --last) {
        ModPrice value;
        // stack note: value is raw memory here, as in retail; the copy constructor writes its fields and reads none. The bytes behind the
        // bool at +08 are padding.
        BSPlatform_CatalogFulfillment_ctor(&value, last - 1);
        BSPlatform_CatalogFulfillment_assign(last - 1, first);
        std_Pop_heap_hole_by_index_f3930(first, 0, last - 1 - first, &value);
    }
}
}

extern "C" void sub_1412f3b70(ModPrice* first, ModPrice* last, ptrdiff_t ideal, ByPrice comparison) {
    for (; last - first > kInsertionSortSize && ideal > 0;) {
        Range middle;
        std_Partition_by_median_guess_ModPrice(&middle, first, last);
        ideal = (ideal >> 1) + (ideal >> 2);
        if (middle.first - first < last - middle.last) {
            sub_1412f3b70(first, middle.first, ideal, comparison);
            first = middle.last;
        } else {
            sub_1412f3b70(middle.last, last, ideal, comparison);
            last = middle.first;
        }
    }
    const ptrdiff_t count = last - first;
    if (count > kInsertionSortSize) {
        MakeHeap(first, count);
        SortHeap(first, last);
    } else if (count >= 2) {
        std_Insertion_sort_0x58(first, last);
    }
}
