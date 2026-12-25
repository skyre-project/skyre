// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 50 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<50>;

extern "C" void FixedString_WarnUnless_d0030(String* self, bool condition, const char* message);  // 1413d0030: WarnUnless
extern "C" int crt_memcpy_s_d1f40(void* to, size_t room, const void* from, size_t size);  // 1413d1f40: memcpy_s

extern "C" void sub_1413d1630(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_d0030, crt_memcpy_s_d1f40});
}
