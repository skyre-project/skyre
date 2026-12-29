// name: std::_Pop_heap_hole_by_index<AccountRecord*, ByName>  // src: GUESS (confidence: high) (MSVC STL heap step: sifts the hole down to the bottom, then pushes the value up from there)
// sub_1413c1580: moves the larger child up into the hole until the bottom is reached, then hands the value to the push
// step sub_1413c17e0. Used by the heap sort of 0xA8-byte account records.
#include "bnet_b_fixed_string_move.h"

namespace {
struct AccountRecord {
    bnet::FixedString<40> value;        // 00  // src: GUESS (confidence: low) (moved with the name, not compared)
    bnet::FixedString<64> name;         // 48  // src: GUESS (confidence: medium) (the sort key; sub_1413c0d20 calls it so)
};
static_assert(sizeof(AccountRecord) == 0xA8, "AccountRecord layout");
static_assert(offsetof(AccountRecord, name) == 0x48, "AccountRecord name");

struct ByName {};  // the empty comparison object, passed by value as one byte; src: SHAPE
}  // namespace

extern "C" int CompareStrings_8ec10(const char* first, const char* second);  // 14128ec10: strcmp
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: FixedString::Append
extern "C" void FixedString_Append_70cc0(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270cc0: FixedString::Append
extern "C" void* bnet_Account_ExternalAccount_assign(AccountRecord* self, AccountRecord* other);  // 1413c24f0: move assignment
extern "C" void std_Push_heap_by_index_AccountRecord_ByName(AccountRecord* first, long long hole, long long top, AccountRecord* value, ByName pred);  // 1413c17e0: std::_Push_heap_by_index

namespace {
__forceinline bool IsLess(const AccountRecord* first, const AccountRecord* second) {
    return CompareStrings_8ec10(first->name.Get(), second->name.Get()) < 0;
}
}  // namespace

extern "C" void sub_1413c1580(AccountRecord* first /* src: GUESS (high) */, long long hole /* src: GUESS (high) */,
                              long long bottom /* src: GUESS (high) */, AccountRecord* value /* src: GUESS (high) */,
                              ByName pred /* src: GUESS (high) */) {
    const long long top = hole;
    const long long lastWithTwoChildren = (bottom - 1) >> 1;
    long long child = hole;
    while (child < lastWithTwoChildren) {
        child = 2 * child + 2;
        if (IsLess(&first[child], &first[child - 1]))
            --child;
        bnet::MoveAssign(&first[hole].value, &first[child].value, FixedString_39_Append);
        bnet::MoveAssign(&first[hole].name, &first[child].name, FixedString_Append_70cc0);
        hole = child;
    }
    if (child == lastWithTwoChildren && bottom % 2 == 0) {
        // the last inner node has only a left child
        bnet_Account_ExternalAccount_assign(&first[hole], &first[bottom - 1]);
        hole = bottom - 1;
    }
    std_Push_heap_by_index_AccountRecord_ByName(first, hole, top, value, pred);
}
