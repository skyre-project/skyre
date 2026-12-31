// name: FixedString::operator=  // src: GUESS (confidence: high) (clears the string and appends the text; the messages name the class FixedString)
// Sets the string to a text. A text that does not fit into the string's own buffer goes to the heap.
#include "bnet_support.h"

namespace {

constexpr size_t kRoom = 2000;  // with the terminator
using String = bnet::FixedString<kRoom>;

constexpr int kWarning = 3;

}  // namespace

extern "C" void FixedString_resize_68070(String* string, size_t size);  // 141268070: vector::resize of the heap part
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void FixedString_WarnUnless_08420(String* string, bool condition, const char* message);  // 141308420: warns if the condition is false
extern "C" int crt_memcpy_s_094e0(void* to, size_t room, const void* from, size_t size);  // 1413094e0: memcpy_s

static __forceinline size_t HeapRoom(const String* string) {
    return string->heap.endOfBlock - string->heap.first;
}

// Moves the text to the heap part if it is not there yet, then adds the new piece.
static __forceinline void AppendOnHeap(String* string, const char* text, size_t length) {
    bool wasInline = HeapRoom(string) == 0;
    size_t oldLength = string->length;
    size_t newLength = oldLength + length;
    FixedString_resize_68070(string, newLength + 1);
    if (wasInline) {
        crt_memcpy_s_094e0(string->heap.first, HeapRoom(string), string->text, oldLength);
        string->text[0] = 0;
    }
    crt_memcpy_s_094e0(string->heap.first + oldLength, HeapRoom(string) - oldLength, text, length);
    string->heap.first[newLength] = 0;
    string->length = newLength;
}

// Adds as much of the text as the string's own buffer takes.
static __forceinline void AppendInline(String* string, const char* text, size_t length) {
    FixedString_WarnUnless_08420(string, true, "Source is bigger than available space on buffer");
    size_t capacity = HeapRoom(string) ? HeapRoom(string) - 1 : kRoom - 1;
    size_t room = capacity - string->length;
    size_t added = length < room ? length : room;
    crt_memcpy_s_094e0(string->text + string->length, added, text, added);
    string->length += added;
    string->text[string->length] = 0;
}

extern "C" String* sub_1413080c0(String* string, const char* text) {
    string->length = 0;
    string->text[0] = 0;
    string->heap.last = string->heap.first;
    if (!text) {
        bnet::LogMemory(kWarning, "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                        "Appending FixedString with nullptr");
        return string;
    }
    size_t length = bnet_StringLength(text);
    if (length == 0)
        return string;
    if (HeapRoom(string) || string->length + length > kRoom - 1)
        AppendOnHeap(string, text, length);
    else
        AppendInline(string, text, length);
    return string;
}
