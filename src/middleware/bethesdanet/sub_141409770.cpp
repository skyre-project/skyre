// name: SetArrayTooSmallError  // src: GUESS (confidence: medium) (builds the message of a JSON error around the name of the member)
// Writes the message that an array in the JSON text is too small.
#include "bnet_inline_string.h"

using String = bnet::InlineString<512>;

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_Append_8baf0(String* self, const char* text, size_t length);  // 14128baf0: Append
extern "C" void FixedString_Append_28a50(String* self, const char* text);  // 141328a50: Append, up to the zero

static __forceinline void AppendLiteral(String* self, const char* text) { FixedString_Append_8baf0(self, text, bnet_StringLength(text)); }

extern "C" void sub_141409770(String* self, const char* key) {
    self->Clear();
    AppendLiteral(self, "Array at key \"");
    FixedString_Append_28a50(self, key);
    AppendLiteral(self, "\" is smaller than the expected array");
}
