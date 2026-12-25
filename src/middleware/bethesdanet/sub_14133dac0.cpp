// name: bnet::FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class FixedString)
// Constructs a string with room for 256 bytes from a text. What does not fit goes to the heap; a null text only gives a warning.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<256>;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_71cd0(String* self, bool condition, const char* message);  // 141271cd0: WarnUnless
extern "C" int crt_memcpy_s_3dd80(void* to, size_t room, const void* from, size_t size);  // 14133dd80: memcpy_s

static __forceinline void Append(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_71cd0, crt_memcpy_s_3dd80});
}

extern "C" String* sub_14133dac0(String* self, const char* text) {
    bnet::ConstructFromText(self, text, bnet_StringLength, Append);
    return self;
}
