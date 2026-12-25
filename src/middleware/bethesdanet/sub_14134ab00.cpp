// name: FixedString::Assign  // src: GUESS (confidence: high) (the messages name the class FixedString; the text replaces the old one)
// Gives a string of up to 149 wide characters (more go to the heap) a text of single-byte characters. `length` counts the 0 at its end too.
#include "bnet_char_to_wide.h"

extern "C" void FixedString_Append_4a640(bnet::FixedString<150>* self, const char* text, size_t length);  // 14134a640: Append
extern "C" const char* sub_14134b160(const bnet::FixedString<150>* self);  // Get
extern "C" int crt_memcpy_s_4b1e0(void* to, size_t room, const void* from, size_t size);  // 14134b1e0: memcpy_s

extern "C" void sub_14134ab00(bnet::WideString<150>* self, const char* text, size_t length) {
    bnet::AssignNarrow(self, text, length, {FixedString_Append_4a640, sub_14134b160, crt_memcpy_s_4b1e0});
}
