// name: std::basic_stringbuf<char>::underflow  // src: CRT_LIB (MSVC <sstream> basic_stringbuf::underflow; FO4_PDB ?underflow@?$basic_stringbuf@D... agrees)
// sub_14013a8e0: the next character to read, or EOF; when the read area is used up, it is extended up to what has been
// written so far (unless the buffer is write-only).
// Virtual (slot 6 of std::basic_stringbuf<char>, vtable 141840168); reached through std::istringstream / stringstream reads
// in the game (string parsing with streams).
#include <stddef.h>

namespace {
// StringBuf: std::basic_stringbuf<char> as MSVC lays it out; src: SHAPE (MSVC STL member order)
struct StringBuf {
    void* vtable;                       // 00
    char* getFirst;                     // 08
    char* putFirst;                     // 10
    char** getFirstAt;                  // 18
    char** putFirstAt;                  // 20
    char* getNext;                      // 28
    char* putNext;                      // 30
    char** getNextAt;                   // 38  gptr()
    char** putNextAt;                   // 40  pptr()
    int getCount;                       // 48
    int putCount;                       // 4C
    int* getCountAt;                    // 50  egptr() - gptr()
    int* putCountAt;                    // 58
    void* locale;                       // 60
    char* seekHigh;                     // 68  end of what has been written
    int state;                          // 70
};
static_assert(offsetof(StringBuf, seekHigh) == 0x68, "StringBuf layout");
static_assert(offsetof(StringBuf, state) == 0x70, "StringBuf layout");
const int kNoRead = 0x4;
const int kEof = -1;
}  // namespace

extern "C" int sub_14013a8e0(StringBuf* self) {
    char* next = *self->getNextAt;
    if (next == nullptr)
        return kEof;
    if (next < next + *self->getCountAt)
        return (unsigned char)*next;
    char* written = *self->putNextAt;
    if (written == nullptr || (self->state & kNoRead))
        return kEof;
    char* end = self->seekHigh < written ? written : self->seekHigh;
    if (end <= next)
        return kEof;
    self->seekHigh = end;
    *self->getCountAt = (int)(end - *self->getNextAt);
    return (unsigned char)**self->getNextAt;
}
