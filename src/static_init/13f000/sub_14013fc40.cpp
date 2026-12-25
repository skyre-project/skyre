// name: std::string::insert(size_type, const string&)  // src: GUESS (confidence: high) (MSVC <xstring>; `other` may be the string itself)
// Inserts a string at `position`.
#include "msvc_std.h"

extern "C" __declspec(noreturn) void std_String_base_Xran();  // throws std::out_of_range("invalid string position")
extern "C" msvc::String* std_string_Reallocate_grow_by_insert_3ff80(msvc::String* self, size_t extraSize, char unused, size_t position, const char* text, size_t count);  // 14013ff80
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy
extern "C" void* crt_memmove(void* to, const void* from, size_t size);  // 1415a97f2: memmove

extern "C" msvc::String* sub_14013fc40(msvc::String* self, size_t position, const msvc::String* other) {
    const char* text = other->Data();
    const size_t count = other->size;
    const size_t oldSize = self->size;
    if (position > oldSize)
        std_String_base_Xran();
    if (count > self->capacity - oldSize)
        return std_string_Reallocate_grow_by_insert_3ff80(self, count, 0, position, text, count);  // a larger block

    self->size = oldSize + count;
    char* ownText = (char*)self->Data();
    char* gap = ownText + position;

    // When the string is inserted into itself, what lies behind the gap has moved by `count` before it is copied.
    size_t unmoved;
    if (text + count <= gap || text > ownText + oldSize)
        unmoved = count;
    else if (text < gap)
        unmoved = gap - text;
    else
        unmoved = 0;

    crt_memmove(gap + count, gap, oldSize - position + 1);  // with the terminator
    crt_memcpy(gap, text, unmoved);
    crt_memcpy(gap + unmoved, text + unmoved + count, count - unmoved);
    return self;
}
