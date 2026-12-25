// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 100 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<100>;

extern "C" void FixedString_WarnUnless_d5790(String* self, bool condition, const char* message);  // 1413d5790: WarnUnless
extern "C" int crt_memcpy_s_d7490(void* to, size_t room, const void* from, size_t size);  // 1413d7490: memcpy_s

extern "C" void sub_1413d4d20(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_d5790, crt_memcpy_s_d7490});
}
