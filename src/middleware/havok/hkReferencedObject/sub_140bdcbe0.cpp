// name: FloatControllerRecord::ParseName  // src: GUESS (confidence: low) (splits a text at its colons into three buffers; UpdateFloatControllers calls it)
// Parses a colon-separated string into three member buffers on self.
#include <stdint.h>

namespace {
// Struct_140bdcbe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bdcbe0_a1 {
    void* sourcePath;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    unsigned char prefix[0x20];          // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char suffix[0x20];          // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char middlePart[0x4];           // 54  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bdcbe0_a1) == 0x58, "Struct_140bdcbe0_a1 layout");
}

extern "C" char CopyTrimmed(char* Destination, char* Source, unsigned int MaxCount, int toBytes);  // 140bdcce0

extern "C" char sub_140bdcbe0(Struct_140bdcbe0_a1* pathSplit /* src: GUESS (medium) */) {
    uint64_t* ptr = (uint64_t*)pathSplit->sourcePath;
    char* buf54 = (char*)&pathSplit->middlePart;
    char* buf34 = (char*)&pathSplit->suffix;
    *buf54 = 0;
    char* buf14 = (char*)&pathSplit->prefix;
    *buf34 = 0;
    *buf14 = 0;

    char* secondColon = nullptr;
    char* str = (char*)(*ptr & ~1ULL);
    char* firstColon = str;
    char c = *str;
    if (!c)
        return (char)(uintptr_t)ptr;

    char* p;
    for (;;) {
        p = firstColon + 1;
        bool isColon = (c == ':');
        c = firstColon[1];
        if (isColon)
            break;
        firstColon = p;
        if (!c)
            return (char)(uintptr_t)p;
    }

    if (c) {
        while (c != ':') {
            c = p[1];
            ++p;
            if (!c)
                goto after_second;
        }
        secondColon = p;
    }

after_second:
    if (firstColon) {
        char ok = CopyTrimmed(buf14, str, firstColon - str, 0x20);
        if (ok) {
            char* next = firstColon + 1;
            if (secondColon) {
                CopyTrimmed(buf54, next, secondColon - next, 0x40);
                return CopyTrimmed(buf34, secondColon + 1, 0x1F, 0x20);
            } else {
                return CopyTrimmed(buf54, next, 0x3F, 0x40);
            }
        }
        return ok;
    }
    return (char)(uintptr_t)p;
}
