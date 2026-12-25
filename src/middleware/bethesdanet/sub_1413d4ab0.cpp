// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 4096 bytes that never goes to the heap; what does not fit is cut off.
#include "bnet_inline_string.h"

using String = bnet::InlineString<4096>;

extern "C" void FixedString_WarnUnless_d5710(String* self, bool condition, const char* message);  // 1413d5710: WarnUnless
extern "C" int crt_memcpy_s_d7490(void* to, size_t room, const void* from, size_t size);  // 1413d7490: memcpy_s

extern "C" void sub_1413d4ab0(String* self, const char* text, size_t length) {
    bnet::AppendText(self, text, length, {FixedString_WarnUnless_d5710, crt_memcpy_s_d7490});
}
