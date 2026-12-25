// name: FixedString::Assign  // src: GUESS (confidence: high) (the messages name the class FixedString; the text replaces the old one; same code as sub_14134ab00)
// sub_1412fd9f0: gives a string of up to 127 wide characters (more go to the heap) a text of single-byte characters. `length` counts the 0 at its end too.
#include "bnet_char_to_wide.h"

extern "C" void FixedString_Append_fb060(bnet::FixedString<0x80>* self, const char* text, size_t length);  // 1412fb060: Append
extern "C" const char* sub_1412ff970(const bnet::FixedString<0x80>* self);  // Get
extern "C" int crt_memcpy_s_ffbe0(void* to, size_t room, const void* from, size_t size);  // 1412ffbe0: memcpy_s

extern "C" void sub_1412fd9f0(bnet::WideString<0x80>* self /* src: GUESS (high) */, const char* text /* src: GUESS (high) */, size_t length /* src: GUESS (high) */) {
    bnet::AssignNarrow(self, text, length, {FixedString_Append_fb060, sub_1412ff970, crt_memcpy_s_ffbe0});
}
