// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 256 bytes that never goes to the heap; what does not fit is cut off.
#include "bnet_inline_string.h"

using String = bnet::InlineString<256>;

extern "C" void FixedString_WarnUnless_5a2a0(String* self, bool condition, const char* message);  // 14125a2a0: WarnUnless
extern "C" int crt_memcpy_s_5ab80(void* to, size_t room, const void* from, size_t size);  // 14125ab80: memcpy_s

extern "C" void sub_141259dd0(String* self, const char* text, size_t length) {
    bnet::AppendText(self, text, length, {FixedString_WarnUnless_5a2a0, crt_memcpy_s_5ab80});
}
