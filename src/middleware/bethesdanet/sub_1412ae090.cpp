// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 32 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<32>;

extern "C" void FixedString_WarnUnless_ae2a0(String* self, bool condition, const char* message);  // 1412ae2a0: WarnUnless
extern "C" int crt_memcpy_s_b1c40(void* to, size_t room, const void* from, size_t size);  // 1412b1c40: memcpy_s

extern "C" void sub_1412ae090(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_ae2a0, crt_memcpy_s_b1c40});
}
