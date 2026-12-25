// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 2096 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<2096>;

extern "C" void FixedString_WarnUnless_e02c0(String* self, bool condition, const char* message);  // 1413e02c0: WarnUnless
extern "C" int crt_memcpy_s_e2a80(void* to, size_t room, const void* from, size_t size);  // 1413e2a80: memcpy_s

extern "C" void sub_1413e00b0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_e02c0, crt_memcpy_s_e2a80});
}
