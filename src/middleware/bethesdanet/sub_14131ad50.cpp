// name: bnet::FixedString::Append  // src: GUESS (confidence: high) (its messages name the class FixedString)
// Adds a text to a fixed string of 4 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<4>;

extern "C" void FixedString_WarnUnless_1b190(String* self, bool condition, const char* message);  // 14131b190: warns unless the condition is met
extern "C" int crt_memcpy_s_1b3e0(void* to, size_t room, const void* from, size_t size);  // 14131b3e0: memcpy_s

extern "C" void sub_14131ad50(String* self, const char* text, size_t length) {
    bnet::AppendText(self, text, length, true, {FixedString_WarnUnless_1b190, crt_memcpy_s_1b3e0});
}
