// name: std::_Push_heap_by_index<AccountRecord*, ByName>  // src: GUESS (confidence: high) (MSVC STL heap step: moves smaller parents down until the value's place is found)
// sub_1413c17e0: lets a value rise from the hole towards `top` in a heap of 0xA8-byte account records ordered by name.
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

namespace {
__forceinline bool IsLess(const AccountRecord* first, const AccountRecord* second) {
    return CompareStrings_8ec10(first->name.Get(), second->name.Get()) < 0;
}
}  // namespace

extern "C" void sub_1413c17e0(AccountRecord* first /* src: GUESS (high) */, long long hole /* src: GUESS (high) */,
                              long long top /* src: GUESS (high) */, AccountRecord* value /* src: GUESS (high) */,
                              ByName /* src: GUESS (high) */) {
    while (top < hole) {
        const long long parent = (hole - 1) >> 1;
        if (!IsLess(&first[parent], value))
            break;
        bnet::MoveAssign(&first[hole].value, &first[parent].value, FixedString_39_Append);
        bnet::MoveAssign(&first[hole].name, &first[parent].name, FixedString_Append_70cc0);
        hole = parent;
    }
    bnet_Account_ExternalAccount_assign(&first[hole], value);
}
