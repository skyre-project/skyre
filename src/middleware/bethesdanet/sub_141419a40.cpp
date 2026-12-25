// name: std::_Partition_by_median_guess_unchecked  // src: GUESS (confidence: high) (the MSVC quicksort step: median of three or Tukey's ninther as the pivot, then a three-way partition)
// sub_141419a40: partitions a range of the 0xB0-byte items of sub_14141a6d0 (two texts and a number, ordered by the first
// text with its terminating zero) around a guessed median. Writes the range of the items equal to the pivot to `result`
// and returns it.
#include "bnet_b_fixed_string.h"

namespace {

// The item: two texts and a number. src: SHAPE (as sub_14141a6d0 has it)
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

const ptrdiff_t kNintherMin = 40;  // more items than this: Tukey's ninther

}  // namespace

extern "C" int bnet_MemCompare(const void* left, const void* right, size_t size);  // 14128ec60: memcmp
extern "C" bnet::FixedString<0x28>* FixedString_FixedString_Move_0c6e0(bnet::FixedString<0x28>* self, bnet::FixedString<0x28>* other);  // 14130c6e0: move constructors
extern "C" bnet::FixedString<0x40>* FixedString_FixedString_Move_7c470(bnet::FixedString<0x40>* self, bnet::FixedString<0x40>* other);  // 14137c470
extern "C" Entry* bnet_SystemName_assign_Move(Entry* self, Entry* other);  // 14141af80: move assignment
extern "C" void std_vector_dtor_1af00(Entry* self);  // 14141af00: destructor
extern "C" void std_vector_dtor_6dbf0(bnet::FixedString<0x28>* self);  // 14126dbf0: destructor of the first text
extern "C" void std_Med3_unchecked_19520(Entry* first, Entry* middle, Entry* last, Less less);  // 141419520: std::_Med3_unchecked

namespace {

// The order: the first texts, with their terminating zeros.
__forceinline bool IsLess(const Entry* left, const Entry* right) {
    size_t leftSize = left->first.length + 1;
    size_t rightSize = right->first.length + 1;
    const size_t* size = rightSize < leftSize ? &rightSize : &leftSize;  // std::min
    return bnet_MemCompare(left->first.Get(), right->first.Get(), *size) < 0;
}

__forceinline bool IsEquivalent(const Entry* left, const Entry* right) {
    return !IsLess(left, right) && !IsLess(right, left);
}

// How the moved-out item of a swap is destroyed: retail inlines its destructor differently at different places.
struct DestroyByCall {
    __forceinline void operator()(Entry* entry) const { std_vector_dtor_1af00(entry); }
};
struct DestroyInline {
    __forceinline void operator()(Entry* entry) const {
        ((bnet::Vector<char>*)&entry->second)->FreeBlock();
        bnet::FreeText(&entry->first);
    }
};
struct DestroyFirstByCall {
    __forceinline void operator()(Entry* entry) const {
        ((bnet::Vector<char>*)&entry->second)->FreeBlock();
        std_vector_dtor_6dbf0(&entry->first);
    }
};

// std::iter_swap
template <class Destroy>
__forceinline void Swap(Entry* left, Entry* right, Destroy destroy) {
    Entry saved;
    FixedString_FixedString_Move_0c6e0(&saved.first, &left->first);
    FixedString_FixedString_Move_7c470(&saved.second, &left->second);
    saved.number = left->number;
    bnet_SystemName_assign_Move(left, right);
    bnet_SystemName_assign_Move(right, &saved);
    destroy(&saved);
}

// std::_Guess_median_unchecked
__forceinline void GuessMedian(Entry* first, Entry* middle, Entry* last, Less less) {
    const ptrdiff_t count = last - first;
    if (count > kNintherMin) {
        const ptrdiff_t step = (count + 1) >> 3;
        const ptrdiff_t twoSteps = step << 1;
        std_Med3_unchecked_19520(first, first + step, first + twoSteps, less);
        std_Med3_unchecked_19520(middle - step, middle, middle + step, less);
        std_Med3_unchecked_19520(last - twoSteps, last - step, last, less);
        std_Med3_unchecked_19520(first + step, middle, last - step, less);
    } else {
        std_Med3_unchecked_19520(first, middle, last, less);
    }
}

}  // namespace

extern "C" EntryRange* sub_141419a40(EntryRange* result, Entry* first, Entry* last, Less less) {
    Entry* middle = first + ((last - first) >> 1);
    GuessMedian(first, middle, last - 1, less);
    Entry* pivotFirst = middle;
    Entry* pivotLast = pivotFirst + 1;
    while (first < pivotFirst && IsEquivalent(pivotFirst - 1, pivotFirst))
        --pivotFirst;
    while (pivotLast < last && IsEquivalent(pivotLast, pivotFirst))
        ++pivotLast;

    Entry* greaterFirst = pivotLast;
    Entry* lessLast = pivotFirst;
    for (;;) {
        for (; greaterFirst < last; ++greaterFirst) {
            if (IsLess(pivotFirst, greaterFirst))
                continue;
            if (IsLess(greaterFirst, pivotFirst))
                break;
            if (pivotLast != greaterFirst)
                Swap(pivotLast, greaterFirst, DestroyInline());
            ++pivotLast;
        }
        for (; first < lessLast; --lessLast) {
            if (IsLess(lessLast - 1, pivotFirst))
                continue;
            if (IsLess(pivotFirst, lessLast - 1))
                break;
            if (--pivotFirst != lessLast - 1)
                Swap(pivotFirst, lessLast - 1, DestroyFirstByCall());
        }

        if (lessLast == first && greaterFirst == last) {
            result->first = pivotFirst;
            result->second = pivotLast;
            return result;
        }

        if (lessLast == first) {  // no room at the bottom: the pivot moves up
            if (pivotLast != greaterFirst)
                Swap(pivotFirst, pivotLast, DestroyByCall());
            ++pivotLast;
            Swap(pivotFirst, greaterFirst, DestroyByCall());
            ++pivotFirst;
            ++greaterFirst;
        } else if (greaterFirst == last) {  // no room at the top: the pivot moves down
            if (--lessLast != --pivotFirst)
                Swap(lessLast, pivotFirst, DestroyByCall());
            Swap(pivotFirst, --pivotLast, DestroyByCall());
        } else {
            Swap(greaterFirst, --lessLast, DestroyByCall());
            ++greaterFirst;
        }
    }
}
