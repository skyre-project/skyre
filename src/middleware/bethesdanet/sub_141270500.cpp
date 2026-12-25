// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 256 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<256>;

extern "C" void FixedString_WarnUnless_71cd0(String* self, bool condition, const char* message);  // 141271cd0: WarnUnless
extern "C" int crt_memcpy_s_74d70(void* to, size_t room, const void* from, size_t size);  // 141274d70: memcpy_s

extern "C" void sub_141270500(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_71cd0, crt_memcpy_s_74d70});
}
