// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 16 bytes. What does not fit goes to the heap. Returns the string.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<16>;

extern "C" void FixedString_WarnUnless_71c50(String* self, bool condition, const char* message);  // 141271c50: WarnUnless
extern "C" int crt_memcpy_s_78b00(void* to, size_t room, const void* from, size_t size);  // 141478b00: memcpy_s

extern "C" String* sub_141478970(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_71c50, crt_memcpy_s_78b00});
    return self;
}
