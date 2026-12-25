// name: FixedString::Append  // src: GUESS (confidence: medium) (class from the text of its message; 32 bytes inside the string)
// Adds a text to a fixed string that never goes to the heap. What does not fit is cut off, with a warning.
#include "bnet_inline_string.h"

using String = bnet::InlineString<32>;
extern "C" void FixedString_WarnUnless_79df0(String* self, bool condition, const char* message);  // 141379df0
extern "C" int crt_memcpy_s_7a340(void* to, size_t room, const void* from, size_t size);  // 14137a340: memcpy_s

extern "C" void sub_141379590(String* self, const char* text, size_t length) {
    bnet::AppendTextChecked(self, text, length, {FixedString_WarnUnless_79df0, crt_memcpy_s_7a340});
}
