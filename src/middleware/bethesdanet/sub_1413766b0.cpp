// name: std::copy  // src: GUESS (confidence: high) (assigns the items of a range; sub_1413764f0, the vector's assignment, calls it)
// Copies the HTTP headers [first, last) over existing ones at `to`. Returns the end of the copies.
#include "bnet_wide_string.h"

struct Header {
    bnet::WideString<48> name;          // 00
    bnet::WideString<0xFD0> value;      // 80
};
static_assert(offsetof(Header, value) == 0x80 && sizeof(Header) == 0x2040, "Header layout");
extern "C" void FixedStringW_48_Append(bnet::WideString<48>* self, const wchar_t* text, size_t length);  // 1412ddcc0: Append
extern "C" void FixedStringW_Append(bnet::WideString<0xFD0>* self, const wchar_t* text, size_t length);  // 1412ddef0: Append

extern "C" Header* sub_1413766b0(const Header* first, const Header* last, Header* to) {
    for (; first != last; ++first, ++to) {
        to->name.Clear();
        FixedStringW_48_Append(&to->name, first->name.Get(), first->name.Length());
        to->value.Clear();
        FixedStringW_Append(&to->value, first->value.Get(), first->value.Length());
    }
    return to;
}
