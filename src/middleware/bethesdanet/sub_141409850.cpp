// name: FixedString::FixedString  // src: GUESS (confidence: high) (the messages name the class; a constructor from a text with the append step inside it)
// Makes a fixed string of 16 bytes from a text.
#include "bnet_fixed_string.h"

using String = bnet::FixedString<16>;

extern "C" size_t bnet_StringLength(const char* text) throw(...);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_71c50(String* self, bool condition, const char* message) throw(...);  // 141271c50: logs the message unless the condition holds
extern "C" int crt_memcpy_s_0ba30(void* to, size_t room, const void* from, size_t size) throw(...);  // 14140ba30: memcpy_s

static __forceinline void Append(String* self, const char* text, size_t length) {
    constexpr bool kWarnsOfGrowth = false;
    bnet::AppendText(self, text, length, kWarnsOfGrowth, {FixedString_WarnUnless_71c50, crt_memcpy_s_0ba30});
}

static_assert(sizeof(String) == 0x30, "String layout");
extern "C" String sub_141409850(const char* text) throw(...) { return String(text, bnet_StringLength, Append); }
