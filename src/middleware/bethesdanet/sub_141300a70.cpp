// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 4000 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<4000>;

extern "C" void FixedString_WarnUnless_00e20(String* self, bool condition, const char* message);  // 141300e20: WarnUnless
extern "C" int crt_memcpy_s_01770(void* to, size_t room, const void* from, size_t size);  // 141301770: memcpy_s

extern "C" void sub_141300a70(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_00e20, crt_memcpy_s_01770});
}
