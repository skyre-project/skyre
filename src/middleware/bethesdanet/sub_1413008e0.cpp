// name: FixedString::Append  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Adds a text to a fixed string of 1800 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<1800>;

extern "C" void FixedString_WarnUnless_00da0(String* self, bool condition, const char* message);  // 141300da0: WarnUnless
extern "C" int crt_memcpy_s_01770(void* to, size_t room, const void* from, size_t size);  // 141301770: memcpy_s

extern "C" void sub_1413008e0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_00da0, crt_memcpy_s_01770});
}
