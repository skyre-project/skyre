// name: bnet::FixedString::operator=  // src: GUESS (confidence: medium) (empties the string, then adds the other one's text)
// Copies a text into a string with room for 40 bytes. What does not fit goes to the heap. Returns the string.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<40>;
extern "C" void FixedString_WarnUnless_71e50(String* self, bool condition, const char* message);  // 141271e50: WarnUnless
extern "C" int crt_memcpy_s_96c70(void* to, size_t room, const void* from, size_t size);  // 141296c70: memcpy_s

extern "C" String* sub_141293ef0(String* self, const String* other) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::ClearString(self);
    bnet::AppendText(self, other->Get(), other->Length(), kWarnsOfGrowth, {FixedString_WarnUnless_71e50, crt_memcpy_s_96c70});
    return self;
}
