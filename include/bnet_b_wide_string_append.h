// bnet_b_wide_string_append.h -- FixedString::Append for wide characters (bnet::WideString). Class name src: EXE (its messages:
// "FixedString Warning: ..."), the operation src: GUESS (confidence: high) (from what it does).
#pragma once
#include "bnet_wide_string.h"

extern "C" void std_vector_wchar_t_resize(bnet::Vector<wchar_t>* self, size_t size);  // 1412dbe30: std::vector<wchar_t>::resize

namespace bnet {

// The functions that retail has once per size of the buffer.
template <size_t kRoom> struct WideStringFunctions {
    void (*warnUnless)(const void* self, bool condition, const char* message);
    int (*copy)(void* to, size_t room, const void* from, size_t size);  // memcpy_s, in bytes
};

template <size_t kRoom> __forceinline size_t HeapRoom(const WideString<kRoom>* self) {
    return self->endOfBlock - self->first;
}

// Adds `length` characters. If they do not fit into the string's own buffer, the text moves to the heap.
template <size_t kRoom>
__forceinline void AppendText(WideString<kRoom>* self, const wchar_t* text, size_t length, const WideStringFunctions<kRoom>& functions) {
    if (!text) {
        if (length != 0)
            WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    if (length == 0)
        return;

    const bool wasInline = HeapRoom(self) == 0;
    const size_t oldLength = self->length;
    const size_t newLength = oldLength + length;
    if (wasInline && newLength <= kRoom - 1) {
        functions.warnUnless(self, true, "Source is bigger than available space on buffer");
        const size_t capacity = HeapRoom(self) ? HeapRoom(self) - 1 : kRoom - 1;
        const size_t room = capacity - self->length;
        const size_t added = length < room ? length : room;
        functions.copy(self->text + self->length, added * sizeof(wchar_t), text, added * sizeof(wchar_t));
        self->length += added;
        self->text[self->length] = 0;
        return;
    }
    std_vector_wchar_t_resize(self, newLength + 1);
    if (wasInline) {
        functions.copy(self->first, HeapRoom(self) * sizeof(wchar_t), self->text, oldLength * sizeof(wchar_t));
        self->text[0] = 0;
    }
    functions.copy(self->first + oldLength, (HeapRoom(self) - oldLength) * sizeof(wchar_t), text, length * sizeof(wchar_t));
    self->first[newLength] = 0;
    self->length = newLength;
}

// The same with a warning at the moment when the text outgrows the string's own buffer.
template <size_t kRoom>
__forceinline void AppendTextTellingOfGrowth(WideString<kRoom>* self, const wchar_t* text, size_t length, const WideStringFunctions<kRoom>& functions) {
    const size_t oldLength = self->length;
    const size_t newLength = oldLength + length;
    const bool outgrowsBuffer = text && length != 0 && HeapRoom(self) == 0 && newLength > kRoom - 1;
    if (!outgrowsBuffer) {
        AppendText(self, text, length, functions);
        return;
    }
    std_vector_wchar_t_resize(self, newLength + 1);
    WarnFixedString("FixedString size exceeded original capacity, memory will be allocated");
    functions.copy(self->first, HeapRoom(self) * sizeof(wchar_t), self->text, oldLength * sizeof(wchar_t));
    self->text[0] = 0;
    functions.copy(self->first + oldLength, (HeapRoom(self) - oldLength) * sizeof(wchar_t), text, length * sizeof(wchar_t));
    self->first[newLength] = 0;
    self->length = newLength;
}

}  // namespace bnet
