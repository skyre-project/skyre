// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString; constructor from a text and its length)
// Makes a fixed string of 150 bytes from a text of a given length. What does not fit goes to the heap.
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"

using String = bnet::FixedString<150>;

extern "C" void FixedString_WarnUnless_1e010(String* self, bool condition, const char* message);  // 14141e010: WarnUnless
extern "C" int crt_memcpy_s_21070(void* to, size_t room, const void* from, size_t size);  // 141421070: memcpy_s

extern "C" String* sub_14141cf80(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::SetEmpty(self);
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_1e010, crt_memcpy_s_21070});
    return self;
}
