// name: FixedString::Append  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Adds a text to a fixed string of 500 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<500>;

extern "C" void FixedString_WarnUnless_8c000(String* self, bool condition, const char* message);  // 14128c000: WarnUnless
extern "C" int crt_memcpy_s_f7890(void* to, size_t room, const void* from, size_t size);  // 1412f7890: memcpy_s

extern "C" void sub_1412f5ae0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_8c000, crt_memcpy_s_f7890});
}
