// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 96 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<96>;

extern "C" void FixedString_WarnUnless_2eab0(String* self, bool condition, const char* message);  // 14142eab0: WarnUnless
extern "C" int crt_memcpy_s_309e0(void* to, size_t room, const void* from, size_t size);  // 1414309e0: memcpy_s

extern "C" void sub_14142e690(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_2eab0, crt_memcpy_s_309e0});
}
