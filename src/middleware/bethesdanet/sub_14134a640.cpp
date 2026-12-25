// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 150 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<150>;

extern "C" void FixedString_WarnUnless_4a9a0(String* self, bool condition, const char* message);  // 14134a9a0: WarnUnless
extern "C" int crt_memcpy_s_4b1e0(void* to, size_t room, const void* from, size_t size);  // 14134b1e0: memcpy_s

extern "C" void sub_14134a640(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_4a9a0, crt_memcpy_s_4b1e0});
}
