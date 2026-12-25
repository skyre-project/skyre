// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class; a constructor from a text with the append step inside it)
// Makes a fixed string of 16 bytes from a text.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<16>;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_71c50(String* self, bool condition, const char* message);  // 141271c50: logs the message unless the condition holds
extern "C" int crt_memcpy_s_0ba30(void* to, size_t room, const void* from, size_t size);  // 14140ba30: memcpy_s

extern "C" String* sub_141409850(String* self, const char* text) {
    bnet::ConstructFromText(self, text, bnet_StringLength, +[](String* string, const char* added, size_t length) { bnet::AppendText(string, added, length, false, {FixedString_WarnUnless_71c50, crt_memcpy_s_0ba30}); });
    return self;
}
