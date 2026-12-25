// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 50 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<50>;

extern "C" void FixedString_WarnUnless_8f9d0(String* self, bool condition, const char* message);  // 14128f9d0: WarnUnless
extern "C" int crt_memcpy_s_90760(void* to, size_t room, const void* from, size_t size);  // 141290760: memcpy_s

extern "C" void sub_14128f7c0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_8f9d0, crt_memcpy_s_90760});
}
