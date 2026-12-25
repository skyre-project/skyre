// name: FixedString::Append  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Adds a text to a fixed string of 128 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<128>;

extern "C" void FixedString_WarnUnless_fb4a0(String* self, bool condition, const char* message);  // 1412fb4a0: WarnUnless
extern "C" int crt_memcpy_s_ffbe0(void* to, size_t room, const void* from, size_t size);  // 1412ffbe0: memcpy_s

extern "C" void sub_1412fb060(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_fb4a0, crt_memcpy_s_ffbe0});
}
