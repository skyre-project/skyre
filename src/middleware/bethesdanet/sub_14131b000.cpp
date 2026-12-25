// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 1024 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<1024>;

extern "C" void FixedString_WarnUnless_1b210(String* self, bool condition, const char* message);  // 14131b210: WarnUnless
extern "C" int crt_memcpy_s_1b3e0(void* to, size_t room, const void* from, size_t size);  // 14131b3e0: memcpy_s

extern "C" void sub_14131b000(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_1b210, crt_memcpy_s_1b3e0});
}
