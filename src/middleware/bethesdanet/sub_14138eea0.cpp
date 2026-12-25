// name: std::_Partition_by_median_guess_unchecked  // src: GUESS (confidence: high) (the MSVC quicksort step: median of three or Tukey's ninther as the pivot, then a three-way partition)
// sub_14138eea0: partitions a range of the 0x130-byte items of sub_14138f9e0 (ordered by two 16-bit keys, at 0 and 4) around
// a guessed median. Writes the range of the items equal to the pivot to `result` and returns it.
#include <stddef.h>

namespace {

// A small vector of the client library inside the item (moved by sub_1413916e0); src: SHAPE (as sub_14138f9e0 has it)
struct List {
    void* first;                        // 00
    void* last;                         // 08
    void* end;                          // 10
    size_t size;                        // 18
    unsigned char inlineItems[0x100];   // 20
};

struct Item {  // src: SHAPE (as sub_14138f9e0 and sub_14138ecd0 have it)
    unsigned short firstKey;            // 00
    unsigned short unk02;               // 02
    unsigned short secondKey;           // 04
    unsigned short pad06;               // 06
    unsigned long long unk08;           // 08
    List list;                          // 10
};
static_assert(offsetof(Item, secondKey) == 4 && offsetof(Item, list) == 0x10 && sizeof(Item) == 0x130, "Item layout");

struct Less {};  // the comparison object (empty; passed by value)

struct ItemRange {  // pair<Item*, Item*>: the items equal to the pivot
    Item* first;
    Item* second;
};

const ptrdiff_t kNintherMin = 40;  // more items than this: Tukey's ninther

}  // namespace

extern "C" void std_Med3_8ecd0(Item* first, Item* middle, Item* last);  // 14138ecd0: std::_Med3_unchecked
extern "C" List* bnet_SmallVector_assign(List* self, List* other);  // 1413916e0: move assignment
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(List* self);  // 141390c40: destructor

namespace {

__forceinline bool IsLess(const Item* left, const Item* right) {
    if (left->firstKey < right->firstKey)
        return true;
    if (right->firstKey < left->firstKey)
        return false;
    return left->secondKey < right->secondKey;
}

__forceinline bool IsEquivalent(const Item* left, const Item* right) {
    return !IsLess(left, right) && !IsLess(right, left);
}

__forceinline void CopyFields(Item* self, const Item* other) {
    self->firstKey = other->firstKey;
    self->unk02 = other->unk02;
    self->secondKey = other->secondKey;
    self->unk08 = other->unk08;
}

// std::iter_swap, with the item's move constructor and assignments inlined. The saved list's size is not set.
__forceinline void Swap(Item* left, Item* right) {
    Item saved;
    CopyFields(&saved, left);
    saved.list.first = nullptr;
    saved.list.last = nullptr;
    saved.list.end = nullptr;
    bnet_SmallVector_assign(&saved.list, &left->list);
    CopyFields(left, right);
    bnet_SmallVector_assign(&left->list, &right->list);
    CopyFields(right, &saved);
    bnet_SmallVector_assign(&right->list, &saved.list);
    bnet_SmallVector_bnet_OwnedPointer_dtor(&saved.list);
}

// std::_Guess_median_unchecked
__forceinline void GuessMedian(Item* first, Item* middle, Item* last) {
    const ptrdiff_t count = last - first;
    if (count > kNintherMin) {
        const ptrdiff_t step = (count + 1) >> 3;
        const ptrdiff_t twoSteps = step << 1;
        std_Med3_8ecd0(first, first + step, first + twoSteps);
        std_Med3_8ecd0(middle - step, middle, middle + step);
        std_Med3_8ecd0(last - twoSteps, last - step, last);
        std_Med3_8ecd0(first + step, middle, last - step);
    } else {
        std_Med3_8ecd0(first, middle, last);
    }
}

}  // namespace

extern "C" ItemRange* sub_14138eea0(ItemRange* result, Item* first, Item* last, Less less) {
    Item* middle = first + ((last - first) >> 1);
    GuessMedian(first, middle, last - 1);
    Item* pivotFirst = middle;
    Item* pivotLast = pivotFirst + 1;
    while (first < pivotFirst && IsEquivalent(pivotFirst - 1, pivotFirst))
        --pivotFirst;
    while (pivotLast < last && IsEquivalent(pivotLast, pivotFirst))
        ++pivotLast;

    Item* greaterFirst = pivotLast;
    Item* lessLast = pivotFirst;
    for (;;) {
        for (; greaterFirst < last; ++greaterFirst) {
            if (IsLess(pivotFirst, greaterFirst))
                continue;
            if (IsLess(greaterFirst, pivotFirst))
                break;
            if (pivotLast != greaterFirst)
                Swap(pivotLast, greaterFirst);
            ++pivotLast;
        }
        for (; first < lessLast; --lessLast) {
            if (IsLess(lessLast - 1, pivotFirst))
                continue;
            if (IsLess(pivotFirst, lessLast - 1))
                break;
            if (--pivotFirst != lessLast - 1)
                Swap(pivotFirst, lessLast - 1);
        }

        if (lessLast == first && greaterFirst == last) {
            result->first = pivotFirst;
            result->second = pivotLast;
            return result;
        }

        if (lessLast == first) {  // no room at the bottom: the pivot moves up
            if (pivotLast != greaterFirst)
                Swap(pivotFirst, pivotLast);
            ++pivotLast;
            Swap(pivotFirst, greaterFirst);
            ++pivotFirst;
            ++greaterFirst;
        } else if (greaterFirst == last) {  // no room at the top: the pivot moves down
            if (--lessLast != --pivotFirst)
                Swap(lessLast, pivotFirst);
            Swap(pivotFirst, --pivotLast);
        } else {
            Swap(greaterFirst, --lessLast);
            ++greaterFirst;
        }
    }
}
