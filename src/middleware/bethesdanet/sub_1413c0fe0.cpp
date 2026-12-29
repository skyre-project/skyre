// name: std::_Partition_by_median_guess_unchecked<AccountRecord*, ByName>  // src: GUESS (confidence: high) (MSVC STL introsort partition: median of nine above 40 records, else of three, then a three-way partition)
// sub_1413c0fe0: splits a range of 0xA8-byte account records into those below, equal to and above a median, by name, and
// returns the bounds of the equal part.
#include "bnet_support.h"

namespace {
struct AccountRecord {
    bnet::FixedString<40> value;        // 00  // src: GUESS (confidence: low) (moved with the name, not compared)
    bnet::FixedString<64> name;         // 48  // src: GUESS (confidence: medium) (the sort key; sub_1413c0d20 calls it so)
};
static_assert(sizeof(AccountRecord) == 0xA8, "AccountRecord layout");
static_assert(offsetof(AccountRecord, name) == 0x48, "AccountRecord name");

struct ByName {};  // the empty comparison object, passed by value as one byte; src: SHAPE

// the part whose names equal the median; src: SHAPE (std::pair of iterators)
struct EqualRange {
    AccountRecord* first;               // 00
    AccountRecord* last;                // 08
};
static_assert(sizeof(EqualRange) == 0x10, "EqualRange layout");
}  // namespace

extern "C" int CompareStrings_8ec10(const char* first, const char* second);  // 14128ec10: strcmp
extern "C" void std_Med3_c0d20(AccountRecord* first, AccountRecord* second, AccountRecord* third);  // 1413c0d20: std::_Med3
extern "C" void* bnet_Account_ExternalAccount_ExternalAccount_Move(AccountRecord* self, AccountRecord* other);  // 1413c1f20: move constructor
extern "C" void* bnet_Account_ExternalAccount_assign(AccountRecord* self, AccountRecord* other);  // 1413c24f0: move assignment
extern "C" void std_vector_dtor_c23e0(AccountRecord* self);  // 1413c23e0: destructor

namespace {
__forceinline bool IsLess(const AccountRecord* first, const AccountRecord* second) {
    return CompareStrings_8ec10(first->name.Get(), second->name.Get()) < 0;
}

// the destructor where retail inlined it
__forceinline void DestroyHere(AccountRecord* record) {
    if (record->name.first)
        bnet::Free(record->name.first);
    if (record->value.first)
        bnet::Free(record->value.first);
}

// std::iter_swap
template <class Destroy>
__forceinline void Swap(AccountRecord* first, AccountRecord* second, Destroy destroy) {
    AccountRecord held;
    bnet_Account_ExternalAccount_ExternalAccount_Move(&held, first);
    bnet_Account_ExternalAccount_assign(first, second);
    bnet_Account_ExternalAccount_assign(second, &held);
    destroy(&held);
}

// std::_Guess_median_unchecked: last is the last record itself
__forceinline void GuessMedian(AccountRecord* first, AccountRecord* middle, AccountRecord* last) {
    const long long count = last - first;
    if (count > 40) {
        const long long step = (count + 1) >> 3;
        const long long twoSteps = step * 2;
        std_Med3_c0d20(first, first + step, first + twoSteps);
        std_Med3_c0d20(middle - step, middle, middle + step);
        std_Med3_c0d20(last - twoSteps, last - step, last);
        std_Med3_c0d20(first + step, middle, last - step);
    } else {
        std_Med3_c0d20(first, middle, last);
    }
}
}  // namespace

extern "C" EqualRange* sub_1413c0fe0(EqualRange* result /* src: GUESS (high) */, AccountRecord* first /* src: GUESS (high) */,
                                     AccountRecord* last /* src: GUESS (high) */, ByName /* src: GUESS (high) */) {
    AccountRecord* middle = first + ((last - first) >> 1);
    GuessMedian(first, middle, last - 1);

    // [equalFirst, equalLast) holds records equal to the median
    AccountRecord* equalFirst = middle;
    AccountRecord* equalLast = equalFirst + 1;
    while (first < equalFirst && !IsLess(equalFirst - 1, equalFirst) && !IsLess(equalFirst, equalFirst - 1))
        --equalFirst;
    while (equalLast < last && !IsLess(equalLast, equalFirst) && !IsLess(equalFirst, equalLast))
        ++equalLast;

    AccountRecord* right = equalLast;  // records in [equalLast, right) are above the median
    AccountRecord* left = equalFirst;  // records in [left, equalFirst) are below it
    for (;;) {
        for (; right < last; ++right) {
            if (IsLess(equalFirst, right))
                continue;
            if (IsLess(right, equalFirst))
                break;
            if (equalLast != right)
                Swap(equalLast, right, DestroyHere);
            ++equalLast;
        }
        for (; first < left; --left) {
            if (IsLess(left - 1, equalFirst))
                continue;
            if (IsLess(equalFirst, left - 1))
                break;
            --equalFirst;
            if (equalFirst != left - 1)
                Swap(equalFirst, left - 1, DestroyHere);
        }
        if (left == first && right == last) {
            result->first = equalFirst;
            result->last = equalLast;
            return result;
        }

        if (left == first) {
            // no room on the left: the equal part moves one to the right
            if (equalLast != right)
                Swap(equalFirst, equalLast, std_vector_dtor_c23e0);
            ++equalLast;
            Swap(equalFirst, right, std_vector_dtor_c23e0);
            ++equalFirst;
            ++right;
        } else if (right == last) {
            // no room on the right: the equal part moves one to the left
            --left;
            --equalFirst;
            if (left != equalFirst)
                Swap(left, equalFirst, std_vector_dtor_c23e0);
            --equalLast;
            Swap(equalFirst, equalLast, std_vector_dtor_c23e0);
        } else {
            --left;
            Swap(right, left, std_vector_dtor_c23e0);
            ++right;
        }
    }
}
