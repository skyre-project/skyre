// name: GString::EscapeSpecialHTML  // src: SCALEFORM_SDK (GString.h; writes the five entities)
// sub_140cfe590: copies a text and replaces the characters that mean something in HTML by their entities. The length is not used.
#include "gfx_string_buffer.h"

extern "C" void sub_140cfe590(const char* text /* src: GUESS (high) */, unsigned long long length /* src: SCALEFORM_SDK */, gfx::String* result /* src: GUESS (high) */) {
    gfx::StringBuffer buffer;  // src: GUESS (high)
    while (const unsigned int character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&text)) {  // src: GUESS (high)
        switch (character) {
        case '<': buffer.Append("&lt;"); break;
        case '>': buffer.Append("&gt;"); break;
        case '"': buffer.Append("&quot;"); break;
        case '\'': buffer.Append("&apos;"); break;
        case '&': buffer.Append("&amp;"); break;
        default: buffer.AppendCharacter(character); break;
        }
    }
    GString_assign_fd330(result, &buffer);
}
