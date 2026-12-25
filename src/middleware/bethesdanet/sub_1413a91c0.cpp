// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 2000 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<2000>;

extern "C" void FixedString_WarnUnless_08420(String* self, bool condition, const char* message);  // 141308420: WarnUnless
extern "C" int crt_memcpy_s_ac3c0(void* to, size_t room, const void* from, size_t size);  // 1413ac3c0: memcpy_s

extern "C" void sub_1413a91c0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_08420, crt_memcpy_s_ac3c0});
}
