// name: BSScaleformTextFormat::ComputeHash  // src: GUESS (confidence: medium) (SDBM-style hash over packed text-format attributes, mixing in font name and URL string hashes)
#include "skd_ints.h"

namespace {
// Struct_140dfdb70_hashString_s: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dfdb70_hashString_s {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];  // 0C
};
static_assert(sizeof(Struct_140dfdb70_hashString_s) == 0x14, "Struct_140dfdb70_hashString_s layout");
}

// sub_140dfdb70 -- hash a Scaleform text format: pack its set attributes into a 32-byte
// key (colour/alpha, size/letter-spacing/flags, has-url, font handle), SDBM-hash the key
// bytes (seed 5381, multiplier 65599, last byte first), then mix in the hashes of the
// font name and URL strings when present.

// Opaque_140dfdb70_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfdb70_self;
extern "C" {
unsigned long long ComputeKeyHash(void*);
unsigned long long GString_BernsteinHashFunctionCIS(const void*, unsigned long long, unsigned long long);
void* GString_GetLength(void*);
}

namespace {
struct Format {
    void* pad0;
    unsigned long long fontName;  // +0x08 tagged string pointer
    char pad10[8];
    unsigned long long url;  // +0x18 tagged string pointer
    char pad20[8];
    void* fontHandle;                   // +0x28
    void* image;                        // +0x30
    unsigned color;                     // +0x38
    short letterSpacing;                // +0x3c
    unsigned short size;                // +0x3e
    unsigned char alpha;                // +0x40
    char pad41;
    union {
        unsigned short flags;  // +0x42
        struct {
            unsigned short hasColor : 1;
            unsigned short hasLetterSpacing : 1;
            unsigned short hasFontName : 1;
            unsigned short hasSize : 1;
            unsigned short b4 : 5;
            unsigned short hasFontHandle : 1;
        };
    };
};
struct Bits {
    unsigned short hasColor : 1;
    unsigned short hasLetterSpacing : 1;
    unsigned short hasFontName : 1;
    unsigned short hasSize : 1;
    unsigned short b4 : 5;
    unsigned short hasFontHandle : 1;
};
__forceinline Bits bits(unsigned short v) { return *(Bits*)&v; }
__forceinline unsigned long long hashString(unsigned long long tagged) {
    Struct_140dfdb70_hashString_s* s = (Struct_140dfdb70_hashString_s*)(tagged & ~3ull);
    return GString_BernsteinHashFunctionCIS(s->unk0C, *(unsigned long long*)s & 0x7fffffffffffffffull, 0x1505);
}
}

extern "C" unsigned long long sub_140dfdb70(Opaque_140dfdb70_self* self /* src: GUESS (high) */, Format* f /* src: GUESS (high) */) {
    unsigned long long key[4];  // src: GUESS (medium) 32-byte packed attribute key
    unsigned short flags = f->flags;  // src: GUESS (medium)
    unsigned long long colorWord = 0;  // src: GUESS (medium)
    key[3] = 0;
    unsigned long long sizeWord = 0;  // src: GUESS (medium)
    if (flags & 0x401) colorWord = f->color;
    if (bits(flags).hasLetterSpacing) sizeWord = (long long)f->letterSpacing;
    if (bits(flags).hasSize) sizeWord |= (unsigned long long)f->size << 16;
    key[0] = colorWord | ((unsigned long long)f->alpha << 24);
    key[1] = sizeWord | ((unsigned long long)flags << 24);
    key[2] = f->image ? 1ull : 0ull;
    if (bits(flags).hasFontHandle && f->fontHandle) {
        key[3] = ComputeKeyHash(f->fontHandle);
        flags = f->flags;
    }
    const unsigned char* bytes = (const unsigned char*)key;  // src: GUESS (high)
    unsigned long long hash = 5381;  // src: GUESS (high)
    for (u64 idx = sizeof(key); idx > 0;) {  // src: GUESS (high)
        --idx;
        hash = (hash << 16) + (hash << 6) - hash + bytes[idx];
    }
    if (bits(flags).hasFontName) {
        hash ^= hashString(f->fontName);
        flags = f->flags;
    }
    if ((flags & 0x100) && GString_GetLength(&f->url)) hash = hashString(f->url) ^ hash;  // src: GUESS (low)
    return hash;  // src: GUESS (low)
}
