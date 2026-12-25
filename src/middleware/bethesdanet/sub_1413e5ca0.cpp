// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 4000 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<4000>;

extern "C" void FixedString_WarnUnless_e6060(String* self, bool condition, const char* message);  // 1413e6060: WarnUnless
extern "C" int crt_memcpy_s_e60e0(void* to, size_t room, const void* from, size_t size);  // 1413e60e0: memcpy_s

extern "C" void sub_1413e5ca0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_e6060, crt_memcpy_s_e60e0});
}
