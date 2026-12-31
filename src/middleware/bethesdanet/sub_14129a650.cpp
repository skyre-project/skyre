// name: bnet::FixedString::Append  // src: EXE (the texts "Appending FixedString with nullptr" and "FixedString Warning" it logs)
// Appends a text. When the result no longer fits into the string's own 32 bytes, all of it moves to the heap.
#include "bnet_support.h"

typedef bnet::FixedString<0x20> String;
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void crt_memcpy_s_9b500(void* to, size_t room, const void* from, size_t size);  // 14129b500: memcpy_s
extern "C" void FixedString_resize_68070(String* heapPart, size_t size);  // 141268070: std::vector<char>::resize
extern "C" void FixedString_WarnUnless_71d50(String* self, bool isOk, const char* warning);  // 141271d50: logs the warning if the condition is false

namespace {
const size_t kInlineCapacity = sizeof(String::text) - 1;

__forceinline size_t HeapSize(const String* string) { return string->heap.endOfBlock - string->heap.first; }

__forceinline void AppendInline(String* self, const char* text, size_t size) {
    FixedString_WarnUnless_71d50(self, true, "Source is bigger than available space on buffer");
    const size_t heapSize = HeapSize(self);
    const size_t free = (heapSize ? heapSize - 1 : kInlineCapacity) - self->length;
    const size_t copied = size < free ? size : free;
    crt_memcpy_s_9b500(self->text + self->length, copied, text, copied);
    self->length += copied;
    self->text[self->length] = '\0';
}

__forceinline void AppendOnHeap(String* self, const char* text, size_t size, bool wasInline) {
    const size_t oldLength = self->length;
    const size_t newLength = oldLength + size;
    FixedString_resize_68070(self, newLength + 1);
    if (wasInline) {
        crt_memcpy_s_9b500(self->heap.first, HeapSize(self), self->text, oldLength);
        self->text[0] = '\0';
    }
    crt_memcpy_s_9b500(self->heap.first + oldLength, HeapSize(self) - oldLength, text, size);
    self->heap.first[newLength] = '\0';
    self->length = newLength;
}
}

extern "C" void sub_14129a650(String* self, const char* text) {
    if (!text) {
        bnet::LogMemory(3, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
        return;
    }
    const size_t size = bnet_StringLength(text);
    if (size == 0)
        return;
    const bool isInline = HeapSize(self) == 0;
    if (isInline && self->length + size <= kInlineCapacity)
        AppendInline(self, text, size);
    else
        AppendOnHeap(self, text, size, isInline);
}
