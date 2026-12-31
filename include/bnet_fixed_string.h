// bnet_fixed_string.h -- the client library's FixedString<kRoom>: a text with a buffer of its own that moves to the heap when it
// outgrows the buffer (bnet::FixedString in bnet_support.h). Retail has its own copy of each operation for every size.
// Class name src: EXE (its messages: "FixedString Warning: ..."); operations src: GUESS (confidence: high) (from what they do).
#pragma once
#include <new>
#include "bnet_support.h"

// 141268070: std::vector<char>::_Resize; the last argument is what the function object for the new characters holds, the vector itself
extern "C" void FixedString_resize_68070(bnet::Vector<char>* vector, size_t size, bnet::Vector<char>* captured);

namespace bnet {

__forceinline void WarnFixedString(const char* message) {
    LogMemory(3, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.", message);
}

// The functions that retail has once per size of the buffer.
template <size_t kRoom> struct FixedStringFunctions {
    void (*warnUnless)(FixedString<kRoom>* self, bool condition, const char* message);
    int (*copy)(void* to, size_t room, const void* from, size_t size);  // memcpy_s
};

template <size_t kRoom> __forceinline size_t HeapRoom(const FixedString<kRoom>* self) {
    return self->heap.Capacity();
}

template <size_t kRoom> __forceinline void ClearString(FixedString<kRoom>* self) {
    self->length = 0;
    self->text[0] = 0;
    self->heap.Clear();
}

// Moves the text to the heap part if it is not there yet, then adds the new piece.
template <size_t kRoom>
__forceinline void AppendOnHeap(FixedString<kRoom>* self, const char* text, size_t length, bool warnsOfGrowth,
                                const FixedStringFunctions<kRoom>& functions) {
    bool wasInline = HeapRoom(self) == 0;
    size_t oldLength = self->length;
    size_t newLength = oldLength + length;
    FixedString_resize_68070(&self->heap, newLength + 1, &self->heap);
    if (wasInline) {
        if (warnsOfGrowth)
            WarnFixedString("FixedString size exceeded original capacity, memory will be allocated");
        functions.copy(self->heap.first, HeapRoom(self), self->text, oldLength);
        self->text[0] = 0;
    }
    functions.copy(self->heap.first + oldLength, HeapRoom(self) - oldLength, text, length);
    self->heap.first[newLength] = 0;
    self->length = newLength;
}

// Adds as much of the text as the string's own buffer takes.
template <size_t kRoom>
__forceinline void AppendInline(FixedString<kRoom>* self, const char* text, size_t length, const FixedStringFunctions<kRoom>& functions) {
    functions.warnUnless(self, true, "Source is bigger than available space on buffer");
    size_t capacity = HeapRoom(self) ? HeapRoom(self) - 1 : kRoom - 1;
    size_t room = capacity - self->length;
    size_t added = length < room ? length : room;
    functions.copy(self->text + self->length, added, text, added);
    self->length += added;
    self->text[self->length] = 0;
}

// FixedString::Append(text, length)
template <size_t kRoom>
__forceinline void AppendText(FixedString<kRoom>* self, const char* text, size_t length, bool warnsOfGrowth,
                              const FixedStringFunctions<kRoom>& functions) {
    if (!text) {
        if (length != 0)
            WarnFixedString("Appending FixedString with nullptr");
        return;
    }
    if (length == 0)
        return;
    if (HeapRoom(self) != 0 || self->length + length > kRoom - 1)
        AppendOnHeap(self, text, length, warnsOfGrowth, functions);
    else
        AppendInline(self, text, length, functions);
}

// The copy constructor.
template <size_t kRoom>
__forceinline void CopyConstruct(FixedString<kRoom>* self, const FixedString<kRoom>* other, const FixedStringFunctions<kRoom>& functions) {
    SetEmpty<char>(&self->heap);
    ClearString(self);
    AppendText(self, other->Get(), other->Length(), false, functions);
}

// FixedString(text): empty at first, then the text is added. A null text only gives a warning.
template <size_t kRoom>
__forceinline void ConstructFromText(FixedString<kRoom>* self, const char* text, size_t (*measure)(const char* text),
                                     void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    new (self) FixedString<kRoom>(text, measure, append);
}

// The copy constructor, for the sizes whose Append is a function of its own.
template <size_t kRoom>
__forceinline void ConstructCopy(FixedString<kRoom>* self, const FixedString<kRoom>* other,
                                 void (*append)(FixedString<kRoom>* self, const char* text, size_t length)) {
    new (self) FixedString<kRoom>(*other, append);
}

}  // namespace bnet
