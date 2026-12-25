// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 500 bytes that never goes to the heap; what does not fit is cut off.
#include "bnet_inline_string.h"

using String = bnet::InlineString<500>;

extern "C" void FixedString_WarnUnless_47570(String* self, bool condition, const char* message);  // 141347570: WarnUnless
extern "C" int crt_memcpy_s_49690(void* to, size_t room, const void* from, size_t size);  // 141349690: memcpy_s

extern "C" void sub_141347460(String* self, const char* text, size_t length) {
    bnet::AppendText(self, text, length, {FixedString_WarnUnless_47570, crt_memcpy_s_49690});
}
