// name: FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString; adds a text of a given length)
// Adds a text to a fixed string of 300 bytes. What does not fit goes to the heap.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<300>;

extern "C" void FixedString_WarnUnless_53a30(String* self, bool condition, const char* message);  // 141453a30: WarnUnless
extern "C" int crt_memcpy_s_57890(void* to, size_t room, const void* from, size_t size);  // 141457890: memcpy_s

extern "C" void sub_141453400(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = true;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_53a30, crt_memcpy_s_57890});
}
