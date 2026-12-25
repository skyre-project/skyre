// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 36 bytes. What does not fit goes to the heap, which logs a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<36>;

extern "C" void FixedString_WarnUnless_7df00(String* self, bool condition, const char* message);  // 14137df00: WarnUnless
extern "C" int crt_memcpy_s_7ef70(void* to, size_t room, const void* from, size_t size);  // 14137ef70: memcpy_s

extern "C" void sub_14137d9d0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_7df00, crt_memcpy_s_7ef70});
}
