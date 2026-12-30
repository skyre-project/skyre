// name: std::string::erase  // src: GUESS (confidence: medium) (erases a range using SSO size/capacity checks, memmoves the tail, returns an iterator via out-pointe)
// Erases [a3,a4) from a small-string-optimized string (size at +0x10, capacity at +0x18) and returns the out-pointer.
#include <stdint.h>
#include <string.h>

namespace {
// Struct_14012e670_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012e670_self {
    char* chars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14012e670_self) == 0x20, "Struct_14012e670_self layout");
}

extern "C" void std_String_base_Xran(void);  // 140114ab0
extern "C" void* crt_memmove(void*, const void*, uint64_t);  // 1415a97f2

extern "C" void* sub_14012e670(Struct_14012e670_self* self, uint64_t* out, uint64_t from /* src: GUESS (medium) */, uint64_t a4) {
    char* p = (char*)self;
    uint64_t cap = self->capacity;
    if (cap >= 0x10)
        p = self->chars;
    uint64_t size = self->length;
    uint64_t off = from - (uint64_t)p;
    if (size < off)
        std_String_base_Xran();
    size_t n = a4 - from;
    if (size - off < n)
        n = size - off;
    char* q = (char*)self;
    if (cap >= 0x10)
        q = self->chars;
    uint64_t nsz = size - n;
    self->length = nsz;
    crt_memmove(q + off, q + off + n, nsz - off + 1);
    char* r = (char*)self;
    if (self->capacity >= 0x10)
        r = self->chars;
    *out = (uint64_t)(r + off);
    return out;
}
