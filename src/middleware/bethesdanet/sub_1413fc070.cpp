// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 16 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<16>;

extern "C" void FixedString_WarnUnless_fc5a0(String* self, bool condition, const char* message);  // 1413fc5a0: WarnUnless
extern "C" int crt_memcpy_s_06000(void* to, size_t room, const void* from, size_t size);  // 141406000: memcpy_s

extern "C" void sub_1413fc070(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_fc5a0, crt_memcpy_s_06000});
}
