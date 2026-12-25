// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 80 bytes that never goes to the heap; what does not fit is cut off.
#include "bnet_inline_string.h"

using String = bnet::InlineString<80>;

extern "C" void FixedString_WarnUnless_720d0(String* self, bool condition, const char* message);  // 1412720d0: WarnUnless
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70: memcpy_s

extern "C" void sub_141271270(String* self, const char* text, size_t length) {
    bnet::AppendText(self, text, length, {FixedString_WarnUnless_720d0, crt_memcpy_s_74d70});
}
