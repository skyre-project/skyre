// name: bnet::FixedString::Append  // src: GUESS (confidence: high) (the messages name the class FixedString)
// Adds a text to a string with room for 4096 bytes. What does not fit goes to the heap; a null text only gives a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<4096>;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_8bf80(String* self, bool condition, const char* message);  // 14128bf80: warns unless the condition holds
extern "C" int crt_memcpy_s_01770(void* to, size_t room, const void* from, size_t size);  // 141301770: memcpy_s

extern "C" void sub_141300740(String* self, const char* text) {
    constexpr bool kWarnsOfGrowth = false;
    if (text)
        bnet::AppendText(self, text, bnet_StringLength(text), kWarnsOfGrowth, {FixedString_WarnUnless_8bf80, crt_memcpy_s_01770});
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
}
