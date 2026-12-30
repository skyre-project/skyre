// name: UIText edit control::EraseCharAtCursor  // src: GUESS (confidence: medium) (erases one char at cursor in string buffer)
// Erase character at cursor in UI text edit control string
#include <stdint.h>
#include <stddef.h>
#include <string.h>

namespace {
// Struct_141610f20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141610f20_self {
    void* heapBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    size_t length;                       // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    int cursorIndex;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_141610f20_self) == 0x38, "Struct_141610f20_self layout");
}

extern "C" void std_String_base_Xran(void);  // 140114ab0: ThrowInvalidStringPosition

extern "C" void sub_141610f20(Struct_141610f20_self* self /* src: GUESS (medium) */) {
    size_t* lengthPtr = &self->length;  // src: GUESS (medium) (length field at +0x10)
    size_t length = *lengthPtr;  // src: GUESS (medium) (current string length)
    size_t cursor = (size_t)(ptrdiff_t)self->cursorIndex;  // src: GUESS (medium) (cursor index, signed int at +0x30)
    if (cursor < length) {
        if (cursor > length)
            std_String_base_Xran();
        size_t count = 1;  // src: GUESS (medium) (number of chars to erase, one at cursor)
        size_t remaining = length - cursor;  // src: GUESS (medium) (chars after cursor)
        if (remaining < count)
            count = remaining;
        char* base = (char*)self;  // src: GUESS (medium) (inline buffer or heap pointer)
        if ((size_t)self->capacity >= 0x10)  // capacity; >= 16 means heap-allocated
            base = (char*)self->heapBuffer;
        char* dst = base + cursor;  // src: GUESS (medium) (write position at cursor)
        size_t newLength = length - count;  // src: GUESS (medium) (length after erase)
        *lengthPtr = newLength;
        memmove(dst, dst + count, newLength - cursor + 1);  // includes terminator
    }
}
