// name: std::_Insertion_sort_unchecked<AccountRecord*, ByName>  // src: GUESS (confidence: high) (MSVC STL insertion sort, the short-range case of the introsort sub_1413c1ba0)
// sub_1413c0740: sorts a range of 0xA8-byte account records by name: a record below the first one goes to the front after
// a block move, any other one moves down past the larger records before it. Returns the end of the range.
#include "bnet_b_fixed_string_move.h"

namespace {
struct AccountRecord {
    bnet::FixedString<40> value;        // 00  // src: GUESS (confidence: low) (moved with the name, not compared)
    bnet::FixedString<64> name;         // 48  // src: GUESS (confidence: medium) (the sort key; sub_1413c0d20 calls it so)
};
static_assert(sizeof(AccountRecord) == 0xA8, "AccountRecord layout");
static_assert(offsetof(AccountRecord, name) == 0x48, "AccountRecord name");

struct ByName {};  // the empty comparison object, passed by value as one byte; src: SHAPE
typedef bnet::Vector<char> TextBlock;  // the heap part of a FixedString
}  // namespace

extern "C" int CompareStrings_8ec10(const char* first, const char* second);  // 14128ec10: strcmp
extern "C" void* FixedString_FixedString_Move_0c6e0(bnet::FixedString<40>* self, bnet::FixedString<40>* other);  // 14130c6e0: FixedString(FixedString&&)
extern "C" void FixedString_39_Append(bnet::FixedString<40>* self, const char* text, size_t length);  // 141270740: FixedString::Append
extern "C" void FixedString_Append_70cc0(bnet::FixedString<64>* self, const char* text, size_t length);  // 141270cc0: FixedString::Append
extern "C" TextBlock* std_vector_assign_c2460(TextBlock* self, TextBlock* other);  // 1413c2460: std::vector::operator=(vector&&)
extern "C" void* bnet_Account_ExternalAccount_assign(AccountRecord* self, AccountRecord* other);  // 1413c24f0: move assignment
extern "C" void std_Move_backward_unchecked_AccountRecord_AccountRecord(AccountRecord* first, AccountRecord* last, AccountRecord* target, void* tag);  // 1413c0de0: std::_Move_backward_unchecked
extern "C" void std_vector_dtor_6dce0(TextBlock* self);  // 14126dce0: ~FixedString<64>
extern "C" void std_vector_dtor_6dbf0(TextBlock* self);  // 14126dbf0: ~FixedString<40>

namespace {
__forceinline bool IsLess(const AccountRecord* first, const AccountRecord* second) {
    return CompareStrings_8ec10(first->name.Get(), second->name.Get()) < 0;
}

// FixedString::operator=(FixedString&&), with the move of the heap block as a call
template <size_t kRoom>
__forceinline void MoveText(bnet::FixedString<kRoom>* self, bnet::FixedString<kRoom>* other,
                            void (*append)(bnet::FixedString<kRoom>* self, const char* text, size_t length)) {
    bnet::ClearString(self);
    if (other->heap.endOfBlock != other->heap.first) {
        std_vector_assign_c2460((TextBlock*)self, (TextBlock*)other);
        self->length = other->length;
    } else {
        append(self, other->text, other->length);
    }
    bnet::ClearString(other);
}
}  // namespace

extern "C" AccountRecord* sub_1413c0740(AccountRecord* first /* src: GUESS (high) */, AccountRecord* last /* src: GUESS (high) */,
                                        ByName /* src: GUESS (high) */) {
    if (first == last)
        return last;
    for (AccountRecord* next = first + 1; next != last; ++next) {
        AccountRecord value;
        FixedString_FixedString_Move_0c6e0(&value.value, &next->value);
        bnet::MoveConstruct(&value.name, &next->name, FixedString_Append_70cc0);
        if (IsLess(&value, first)) {
            std_Move_backward_unchecked_AccountRecord_AccountRecord(first, next, next + 1, nullptr);
            bnet::MoveAssign(&first->value, &value.value, FixedString_39_Append);
            bnet::MoveAssign(&first->name, &value.name, FixedString_Append_70cc0);
        } else {
            AccountRecord* hole = next;
            for (AccountRecord* before = hole - 1; IsLess(&value, before); --before) {
                MoveText(&hole->value, &before->value, FixedString_39_Append);
                MoveText(&hole->name, &before->name, FixedString_Append_70cc0);
                hole = before;
            }
            bnet_Account_ExternalAccount_assign(hole, &value);
        }
        std_vector_dtor_6dce0((TextBlock*)&value.name);
        std_vector_dtor_6dbf0((TextBlock*)&value.value);
    }
    return last;
}
