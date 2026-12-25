// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 1500 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<1500>;

extern "C" void FixedString_WarnUnless_64610(String* self, bool condition, const char* message);  // 141464610: WarnUnless
extern "C" int crt_memcpy_s_6e6c0(void* to, size_t room, const void* from, size_t size);  // 14146e6c0: memcpy_s

extern "C" void sub_141463e90(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_64610, crt_memcpy_s_6e6c0});
}
