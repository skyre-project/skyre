// name: bnet::FixedString::FixedString  // src: GUESS (confidence: high) (from a text; 160 bytes that never go to the heap)
// Makes a fixed string from a text. What does not fit is cut off.
#include "bnet_callback.h"
#include "bnet_fixed_string.h"

using Text = bnet::InlineString<160>;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_159_Append(Text* self, const char* text, size_t length);  // 141259ff0: Append

extern "C" Text* sub_1412f9690(Text* self, const char* text) {
    self->Clear();
    if (text)
        FixedString_159_Append(self, text, bnet_StringLength(text));
    else
        bnet::WarnFixedString("Appending FixedString with nullptr");
    return self;
}
