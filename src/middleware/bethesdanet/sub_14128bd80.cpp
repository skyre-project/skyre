// name: bnet::FixedString::Append  // src: GUESS (confidence: medium) (what the code does; its messages name the class FixedString)
// Adds a text to a fixed string of 2096 bytes. What does not fit goes to the heap.
#include "bnet_fixed_format.h"

using String = bnet::FixedString<2096>;

extern "C" void FixedString_WarnUnless_8c100(String* self, bool condition, const char* message);  // 14128c100: warns unless the condition is met
extern "C" int crt_memcpy_s_8e660(void* to, size_t room, const void* from, size_t size);  // 14128e660: memcpy_s

extern "C" void sub_14128bd80(String* self, const char* text, size_t length) {
    bnet::AppendTextWith(self, text, length, {FixedString_WarnUnless_8c100, crt_memcpy_s_8e660}, bnet::WarnFixedStringOutOfLine);
}
