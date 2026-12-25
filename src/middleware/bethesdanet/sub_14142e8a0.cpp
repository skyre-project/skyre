// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 11 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<11>;

extern "C" void FixedString_WarnUnless_2eb30(String* self, bool condition, const char* message);  // 14142eb30: WarnUnless
extern "C" int crt_memcpy_s_309e0(void* to, size_t room, const void* from, size_t size);  // 1414309e0: memcpy_s

extern "C" void sub_14142e8a0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_2eb30, crt_memcpy_s_309e0});
}
