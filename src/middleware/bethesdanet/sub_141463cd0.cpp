// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 1024 bytes that never goes to the heap; what does not fit is cut off.
#include "bnet_inline_string.h"

using String = bnet::InlineString<1024>;

extern "C" void FixedString_WarnUnless_64590(String* self, bool condition, const char* message);  // 141464590: WarnUnless
extern "C" int crt_memcpy_s_6e6c0(void* to, size_t room, const void* from, size_t size);  // 14146e6c0: memcpy_s

extern "C" void sub_141463cd0(String* self, const char* text, size_t length) {
    bnet::AppendText(self, text, length, {FixedString_WarnUnless_64590, crt_memcpy_s_6e6c0});
}
