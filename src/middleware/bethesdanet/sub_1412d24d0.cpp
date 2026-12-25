// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 33 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<33>;

extern "C" void FixedString_WarnUnless_d28f0(String* self, bool condition, const char* message);  // 1412d28f0: WarnUnless
extern "C" int crt_memcpy_s_d4200(void* to, size_t room, const void* from, size_t size);  // 1412d4200: memcpy_s

extern "C" void sub_1412d24d0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_d28f0, crt_memcpy_s_d4200});
}
