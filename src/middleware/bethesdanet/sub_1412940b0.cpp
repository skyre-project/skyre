// name: bnet::FixedString<64>::FixedString_1412940b0  // src: GUESS (confidence: medium) (empties the string, then appends another one; texts and limits name the class)
// Copies a string that keeps up to 63 characters inside itself. A longer text goes to the heap.
#include "bnet_support.h"

using FixedString = bnet::FixedString<64>;

extern "C" void FixedString_resize_68070(FixedString* self, size_t size);  // 141268070: sets the size of the heap storage
extern "C" void FixedString_WarnUnless_71f50(FixedString* self, bool fits, const char* warning);  // 141271f50
extern "C" int crt_memcpy_s_96c70(char* to, size_t room, const char* from, size_t size);  // 141296c70: memcpy_s

static __forceinline size_t MaxLength(const FixedString* string) {
    size_t heapRoom = string->heap.endOfBlock - string->heap.first;
    return heapRoom ? heapRoom - 1 : sizeof(string->text) - 1;
}

static __forceinline void AppendInline(FixedString* string, const char* source, size_t length) {
    FixedString_WarnUnless_71f50(string, true, "Source is bigger than available space on buffer");
    size_t count = MaxLength(string) - string->length;
    if (length < count)
        count = length;
    crt_memcpy_s_96c70(string->text + string->length, count, source, count);
    string->length += count;
    string->text[string->length] = 0;
}

static __forceinline void AppendOnHeap(FixedString* string, const char* source, size_t length, bool wasInline) {
    size_t oldLength = string->length;
    size_t newLength = oldLength + length;
    FixedString_resize_68070(string, newLength + 1);
    if (wasInline) {
        crt_memcpy_s_96c70(string->heap.first, string->heap.endOfBlock - string->heap.first, string->text, oldLength);
        string->text[0] = 0;
    }
    crt_memcpy_s_96c70(string->heap.first + oldLength, string->heap.endOfBlock - string->heap.first - oldLength, source, length);
    string->heap.first[newLength] = 0;
    string->length = newLength;
}

extern "C" FixedString* sub_1412940b0(FixedString* self, const FixedString* other) {
    const int kWarning = 3;
    self->length = 0;
    self->text[0] = 0;
    self->heap.last = self->heap.first;

    const char* source = other->Get();
    size_t length = other->length;
    if (length == 0)
        return self;
    if (!source) {
        bnet::LogMemory(kWarning, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
        return self;
    }
    bool isInline = self->heap.endOfBlock == self->heap.first;
    if (isInline && self->length + length < sizeof(self->text))
        AppendInline(self, source, length);
    else
        AppendOnHeap(self, source, length, isInline);
    return self;
}
