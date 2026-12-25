// markdown_text.h -- the std::string work that the line tests of the Creations menu's markdown text (UI_MarkdownText) share.
// src: GUESS (confidence: high) (MSVC 14 std::string as retail inlined it; the same steps as in sub_14160ddd0)
#pragma once
#include "msvc_string_grow.h"
#include "msvc_string_make.h"

extern "C" unsigned long long std_string_find_first_of_3a140(msvc::String* text, const char* characters, unsigned long long from);  // 14013a140: std::string::find_first_of
extern "C" void std_string_append_3a310(msvc::String* text, unsigned long long count, char character);  // 14013a310: std::string::append(count, ch)
extern "C" unsigned long long FindFirstNotOf(const char* text, unsigned long long size, unsigned long long unused, const char* characters,
                                            unsigned long long count);                                     // std::_Traits_find_first_not_of
extern "C" __declspec(noreturn) void std_String_base_Xran(void);                                                  // std::_Xran: "invalid string position"
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove

namespace markdown {

const unsigned long long kNotFound = ~0ULL;

struct Sixteen {
    char bytes[16];
};

__forceinline char* Chars(msvc::String* text) { return text->capacity >= 16 ? text->heapChars : text->inlineChars; }

// std::string's copy constructor as retail inlined it.
__forceinline void CopyString(msvc::String* copy, const msvc::String* text) {
    copy->size = 0;
    copy->capacity = 0;
    const unsigned long long size = text->size;
    const char* from = text->Data();
    unsigned long long capacity;
    if (size < 16) {
        *(Sixteen*)copy->inlineChars = *(const Sixteen*)from;  // all 16 bytes, as retail copies them
        capacity = 15;
    } else {
        capacity = size | 15;
        if (capacity > 0x7FFFFFFFFFFFFFFFULL)
            capacity = 0x7FFFFFFFFFFFFFFFULL;
        copy->heapChars = (char*)MemoryManager_AllocAligned_0ec50(capacity + 1);
        crt_memcpy(copy->heapChars, from, size + 1);
    }
    copy->capacity = capacity;
    copy->size = size;
}

__forceinline void FreeString(msvc::String* text) {
    if (text->capacity >= 16)
        msvc::Deallocate(text->heapChars, text->capacity + 1);
}

// The string " " followed by `character`: the characters a rule or an underline may have.
__forceinline void MakeAllowed(msvc::String* allowed, char character) {
    allowed->size = 0;
    allowed->capacity = 15;
    *(Sixteen*)allowed->inlineChars = Sixteen{};  // retail clears only the first byte; the others are unused
    std_string_assign_0d1b0(allowed, " ", 1);
    std_string_append_3a310(allowed, 1, character);
}

// std::string::erase(iterator): takes out the one character at `at` (none at the end).
__forceinline void EraseOne(msvc::String* text, unsigned long long at) {
    if (text->size < at)
        std_String_base_Xran();
    unsigned long long count = text->size - at;
    if (count > 1)
        count = 1;
    char* place = Chars(text) + at;
    text->size -= count;
    crt_memmove(place, place + count, text->size - at + 1);
}

// std::remove(begin, end, ' '): moves the other characters to the front; returns where the moved text ends.
__forceinline char* RemoveSpaces(char* begin, char* end) {
    char* to = begin;
    while (to != end && *to != ' ')
        ++to;
    if (to == end)
        return to;
    for (char* from = to + 1; from != end; ++from) {
        if (*from != ' ')
            *to++ = *from;
    }
    return to;
}

}  // namespace markdown
