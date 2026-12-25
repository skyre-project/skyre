// name: GASStringProto::StringSubstring  // src: GUESS (confidence: medium) (start and length limited to the text, then GASString's Substring; the empty string for nothing)
// The part of the text that starts at `start` and has `length` characters; a negative length means up to the end.
#include "gfx_action_object.h"

extern "C" int GASString_GetLength(gfx::ActionStringNode* const* string);  // 140d0a470: GASString::GetLength, in characters
extern "C" void GASString_Substring(gfx::ActionStringNode* const* string, gfx::ActionStringNode** result, int start, int end);  // 140d0ab60: Substring

extern "C" gfx::ActionStringNode** sub_140db40d0(gfx::ActionStringNode** result, gfx::ActionStringNode* const* string, int start, int length) {
    if (length == 0) {
        *result = gfx::NewEmptyString(*string);
        return result;
    }
    if (start < 0)
        start = 0;
    const int numCharacters = GASString_GetLength(string);
    if (start >= numCharacters) {
        *result = gfx::NewEmptyString(*string);
        return result;
    }
    if (length < 0 || start + length > numCharacters)
        length = numCharacters - start;
    GASString_Substring(string, result, start, start + length);
    return result;
}
