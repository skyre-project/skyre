// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 4096 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<4096>;

extern "C" void FixedString_WarnUnless_8bf80(String* self, bool condition, const char* message);  // 14128bf80: WarnUnless
extern "C" int crt_memcpy_s_7a340(void* to, size_t room, const void* from, size_t size);  // 14137a340: memcpy_s

extern "C" void sub_141379400(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_8bf80, crt_memcpy_s_7a340});
}
