// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 1000 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<1000>;

extern "C" void FixedString_WarnUnless_bb270(String* self, bool condition, const char* message);  // 1413bb270: WarnUnless
extern "C" int crt_memcpy_s_bb330(void* to, size_t room, const void* from, size_t size);  // 1413bb330: memcpy_s

extern "C" void sub_1413bae20(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_bb270, crt_memcpy_s_bb330});
}
