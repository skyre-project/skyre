// name: std::_Insertion_sort_unchecked  // src: GUESS (confidence: high) (the MSVC insertion sort: an item smaller than the first moves the rest up by one, otherwise it goes back until it finds its place)
// sub_1414190f0: insertion sort of a range of the 0xB0-byte items of sub_14141a6d0 (two texts and a number), by the first
// text, compared with its terminating zero; sub_14141a6d0 calls it for 32 items or fewer. Returns `last`.
#include "bnet_b_fixed_string_move.h"

namespace {

// The item: two texts and a number. src: SHAPE (as sub_14141a6d0 has it)
struct Entry {
    bnet::FixedString<0x28> first;      // 00
    bnet::FixedString<0x40> second;     // 48
    unsigned short number;              // A8
};
static_assert(offsetof(Entry, second) == 0x48 && offsetof(Entry, number) == 0xA8 && sizeof(Entry) == 0xB0, "Entry layout");

struct Less {};  // the comparison object (empty; passed by value)

}  // namespace

extern "C" int bnet_MemCompare(const void* left, const void* right, size_t size);  // 14128ec60: memcmp
extern "C" bnet::FixedString<0x28>* FixedString_FixedString_Move_0c6e0(bnet::FixedString<0x28>* self, bnet::FixedString<0x28>* other);  // 14130c6e0: move constructors
extern "C" bnet::FixedString<0x40>* FixedString_FixedString_Move_7c470(bnet::FixedString<0x40>* self, bnet::FixedString<0x40>* other);  // 14137c470
extern "C" void FixedString_39_Append(bnet::FixedString<0x28>* self, const char* text, size_t length);  // 141270740: Append
extern "C" void FixedString_Append_70a00(bnet::FixedString<0x40>* self, const char* text, size_t length);  // 141270a00: Append
extern "C" bnet::Vector<char>* std_vector_assign_c2460(bnet::Vector<char>* self, bnet::Vector<char>* other);  // 1413c2460: std::vector<char>::operator=(&&)
extern "C" void std_vector_dtor_6dbf0(bnet::FixedString<0x28>* self);  // 14126dbf0: destructors
extern "C" void std_vector_dtor_6dc90(bnet::FixedString<0x40>* self);  // 14126dc90
extern "C" Entry* bnet_SystemName_assign_Move(Entry* self, Entry* other);  // 14141af80: move assignment
// std::_Move_backward_unchecked; the last argument is always null  src: GUESS (confidence: low) (only what this caller passes)
extern "C" Entry* std_Move_backward_unchecked(Entry* first, Entry* last, Entry* destination, void* unk);  // 141419660

namespace {

// The order: the first texts, with their terminating zeros.
__forceinline bool IsLess(const Entry* left, const Entry* right) {
    size_t rightSize = right->first.length + 1;
    size_t leftSize = left->first.length + 1;
    const size_t* size = !(rightSize < leftSize) ? &leftSize : &rightSize;  // std::min
    return bnet_MemCompare(left->first.Get(), right->first.Get(), *size) < 0;
}

// A moved-out item.
struct Value : Entry {
    __forceinline explicit Value(Entry* from) {
        FixedString_FixedString_Move_0c6e0(&first, &from->first);
        FixedString_FixedString_Move_7c470(&second, &from->second);
        number = from->number;
    }
    __forceinline ~Value() {
        std_vector_dtor_6dc90(&second);
        std_vector_dtor_6dbf0(&first);
    }
};

// Item move assignment as this function inlines it when an item goes one place up: the second text's block is given
// by std::vector's move assignment.
__forceinline void MoveUp(Entry* hole, Entry* from) {
    bnet::MoveAssign(&hole->first, &from->first, FixedString_39_Append);
    bnet::ClearString(&hole->second);
    if (from->second.heap.endOfBlock != from->second.heap.first) {
        std_vector_assign_c2460((bnet::Vector<char>*)&hole->second, (bnet::Vector<char>*)&from->second);
        hole->second.length = from->second.length;
    } else {
        FixedString_Append_70a00(&hole->second, from->second.text, from->second.length);
    }
    bnet::ClearString(&from->second);
    hole->number = from->number;
}

}  // namespace

extern "C" Entry* sub_1414190f0(Entry* first, Entry* last, Less less) {
    if (first != last) {
        for (Entry* next = first + 1; next != last; ++next) {
            Value value(next);
            if (IsLess(&value, first)) {
                std_Move_backward_unchecked(first, next, next + 1, nullptr);
                bnet::MoveAssign(&first->first, &value.first, FixedString_39_Append);
                bnet::MoveAssign(&first->second, &value.second, FixedString_Append_70a00);
                first->number = value.number;
            } else {
                Entry* hole = next;
                for (Entry* previous = hole - 1; IsLess(&value, previous); --previous) {
                    MoveUp(hole, previous);
                    hole = previous;
                }
                bnet_SystemName_assign_Move(hole, &value);
            }
        }
    }
    return last;
}
