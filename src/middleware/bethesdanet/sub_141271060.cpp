// name: FixedString::Append  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// Adds a text to a fixed string of 80 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<80>;

extern "C" void FixedString_WarnUnless_72050(String* self, bool condition, const char* message);  // 141272050: WarnUnless
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70: memcpy_s

extern "C" void sub_141271060(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_72050, crt_memcpy_s_74d70});
}
