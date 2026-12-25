// name: FixedString::FixedString  // src: GUESS (confidence: high) (move constructor of the string that never goes to the heap: copies the text and empties the other string)
// Moves a text into a new string of at most 255 characters.
#include "bnet_inline_string.h"

using String = bnet::InlineString<256>;

extern "C" void FixedString_WarnUnless_5a220(String* self, bool condition, const char* message);  // 14125a220: WarnUnless
extern "C" int crt_memcpy_s_cd710(void* to, size_t room, const void* from, size_t size);  // 1413cd710: memcpy_s

extern "C" String* sub_1413cc0a0(String* self, String* other) {
    self->Clear();
    bnet::AppendTextChecked(self, other->text, other->length, {FixedString_WarnUnless_5a220, crt_memcpy_s_cd710});
    other->Clear();
    return self;
}
