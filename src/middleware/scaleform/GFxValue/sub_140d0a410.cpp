// name: GASString::GetCharAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.789; declared unsigned long GASString::GetCharAt(unsigned int)const)
// The character at a place of the text, 0 behind its end. Only pure ASCII can be read by index, else the text is decoded from its start.
#include "gfx_action_object.h"

namespace {
constexpr unsigned kOnlyAscii = 0x8000000;
}

extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** text);  // 140d048a0: the next character of UTF-8

extern "C" int sub_140d0a410(gfx::ActionStringNode* const* self, int index) {
    const gfx::ActionStringNode* node = *self;
    if (node->hashFlags & kOnlyAscii)
        return node->text[(unsigned)index];
    const char* position = node->text;
    for (;; --index) {
        const int character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&position);
        if (character == 0 || index <= 0)
            return character;
    }
}
