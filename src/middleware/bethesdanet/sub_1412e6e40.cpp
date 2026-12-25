// name: FixedString::Assign  // src: GUESS (confidence: high) (the messages name the class FixedString; the text replaces the old one)
// Gives a string of up to 4047 wide characters (more go to the heap) a text of single-byte characters. `length` counts the 0 at its end too.
// flags: -Ot -GS -EHs
#include "bnet_char_to_wide.h"

extern "C" void FixedString_Append_ddab0(bnet::FixedString<0xFD0>* self, const char* text, size_t length);  // 1412ddab0: Append
extern "C" const char* sub_1412ea3f0(const bnet::FixedString<0xFD0>* self);  // Get
extern "C" int crt_memcpy_s_ea6b0(void* to, size_t room, const void* from, size_t size);  // 1412ea6b0: memcpy_s

extern "C" void sub_1412e6e40(bnet::WideString<0xFD0>* self, const char* text, size_t length) {
    bnet::AssignNarrow(self, text, length, {FixedString_Append_ddab0, sub_1412ea3f0, crt_memcpy_s_ea6b0});
}
