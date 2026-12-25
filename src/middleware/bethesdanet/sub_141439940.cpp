// name: DecodeUnicodeEscapes  // src: GUESS (confidence: high) (turns \\uXXXX into UTF-8 and appends everything else as it is)
// Adds a text to a string; its \uXXXX escapes become UTF-8 (surrogates are left out), other escapes stay. Returns the text's length.
#include "bnet_fixed_string.h"
#include "bnet_json_unescape.h"

using String = bnet::FixedString<50>;

extern "C" void FixedString_Append_3b380(String* self, const char* text, size_t length);  // 14143b380: FixedString::Append
extern "C" int crt_memcpy_s_3b740(void* to, size_t room, const void* from, size_t size);  // 14143b740: memcpy_s

// Append for one character, without the warnings.
static __forceinline void AppendCharacter(String* self, const char* character) {
    const size_t used = self->length;
    if (bnet::HeapRoom(self) != 0 || used + 1 > sizeof(self->text) - 1) {
        bnet::AppendOnHeap(self, character, 1, false, {nullptr, crt_memcpy_s_3b740});
        return;
    }
    const size_t room = sizeof(self->text) - 1 - used;
    const size_t added = room < 1 ? room : 1;
    crt_memcpy_s_3b740(self->text + used, added, character, added);
    self->length += added;
    self->text[self->length] = 0;
}

extern "C" size_t sub_141439940(const char* text, size_t length, String* out) {
    bnet::DecodeUnicodeEscapes(text, length, [text, length, out](const char* piece, size_t size) {
        const bool isFromText = piece >= text && piece < text + length;
        if (isFromText)
            AppendCharacter(out, piece);
        else
            FixedString_Append_3b380(out, piece, size);
    });
    return length;
}
