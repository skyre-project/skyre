// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 10 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<10>;

extern "C" void FixedString_WarnUnless_10be0(String* self, bool condition, const char* message);  // 141410be0: WarnUnless
extern "C" int crt_memcpy_s_12d80(void* to, size_t room, const void* from, size_t size);  // 141412d80: memcpy_s

extern "C" void sub_1414107c0(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_10be0, crt_memcpy_s_12d80});
}
