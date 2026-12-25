// bnet_inline_string.h -- the client library's FixedString that never goes to the heap: what does not fit is cut off.
// Retail has its own copy of each operation for every size. Class name src: EXE (its messages: "FixedString Warning: ...");
// operations src: GUESS (confidence: high) (from what they do).
#pragma once
#include "bnet_callback.h"
#include "bnet_fixed_string.h"

extern "C" int bnet_FormatText_Thunk(char* to, size_t room, const char* format, char* arguments);  // 14128f170: the length of the text, or -1

namespace bnet {

template <size_t kRoom> struct InlineStringFunctions {
    void (*warnUnless)(InlineString<kRoom>* self, bool condition, const char* message);
    int (*copy)(void* to, size_t room, const void* from, size_t size);  // memcpy_s
};

// FixedString::Append(text, length)
template <size_t kRoom>
__forceinline void AppendText(InlineString<kRoom>* self, const char* text, size_t length, const InlineStringFunctions<kRoom>& functions) {
    if (!text) {
        if (length != 0)
            WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    if (length == 0)
        return;
    functions.warnUnless(self, true, "Source is bigger than available space on buffer");
    size_t room = kRoom - 1 - self->length;
    size_t added = length < room ? length : room;
    functions.copy(self->text + self->length, added, text, added);
    self->length += added;
    self->text[self->length] = 0;
}

// FixedString(format, ...): measures the text, warns if it will be cut, then writes it.
template <size_t kRoom> __forceinline void Format(InlineString<kRoom>* self, const char* format, char* arguments) {
    self->Clear();
    int length = bnet_FormatText_Thunk(nullptr, 0, format, arguments);
    if (length >= 0) {
        if ((size_t)length > kRoom - 1) {
            WarnFixedString("FixedString size exceeded original capacity, memory will be allocated");
            WarnFixedString("ENABLE_OVERFLOW is not enabled, the string is clamped to original capacity");
        }
        length = bnet_FormatText_Thunk(self->text, kRoom, format, arguments);
        self->length = length >= 0 && (size_t)length <= kRoom - 1 ? length : kRoom - 1;
    }
}

// The same, with a condition that tells of a text that is cut off.
template <size_t kRoom>
__forceinline void AppendTextChecked(InlineString<kRoom>* self, const char* text, size_t length, const InlineStringFunctions<kRoom>& functions) {
    if (!text) {
        if (length != 0)
            WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    if (length == 0)
        return;
    functions.warnUnless(self, self->length + length <= kRoom - 1, "Source is bigger than available space on buffer");
    size_t room = kRoom - 1 - self->length;
    size_t added = length < room ? length : room;
    functions.copy(self->text + self->length, added, text, added);
    self->length += added;
    self->text[self->length] = 0;
}

}  // namespace bnet
