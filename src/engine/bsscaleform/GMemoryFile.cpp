// GMemoryFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GMemoryFile.h
#include "types/GMemoryFile.h"
#include <stdint.h>
// Advances the cursor at +0x24 by up to `count` clamped against the limit at +0x20.
namespace {
// Struct_140120ed0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140120ed0_self {
    unsigned char _pad_0[0x20];
    int limit;                          // 20  src: GUESS (low)
    int position;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140120ed0_self) == 0x28, "Struct_140120ed0_self layout");
}
namespace {
// Struct_140120f10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140120f10_self {
    unsigned char _pad_0[0x20];
    unsigned int fileSize;                 // 20  src: GUESS (medium)
    unsigned int offset;                 // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140120f10_self) == 0x28, "Struct_140120f10_self layout");
}

// sub_140120ed0  name: GMemoryFile::SkipBytes  // src: LE_MAP (?SkipBytes@GMemoryFile@@UAEHH@Z, matched by vtable slot 0xb of GMemoryFile +1 more)
// Advances the cursor at +0x24 by up to `count` clamped against the limit at +0x20.
int GMemoryFile::SkipBytes(int count) {
    SKD_FN(140120ed0);
    Struct_140120ed0_self* self = (Struct_140120ed0_self*)this;
    int pos = self->position;
    int limit = self->limit;
    if (pos + count > limit)
        count = limit - pos;
    self->position = pos + count;
    return count;
}

// sub_140120f10  name: GMemoryFile::Seek  // src: LE_MAP (?Seek@GMemoryFile@@UAEHHH@Z, matched by vtable slot 0xe of GMemoryFile +1 more)
// sub_140120f10: stream seek helper (sets/adjusts position at +0x24 relative to start/cur/size at +0x20)
uint32_t GMemoryFile::Seek(int32_t offset, int32_t origin) {
    SKD_FN(140120f10);
    Struct_140120f10_self* self = (Struct_140120f10_self*)this;
    if (origin == 0) {
        self->offset = (uint32_t)offset;
        return (uint32_t)offset;
    }
    if (origin == 1) {
        self->offset += (uint32_t)offset;
        return self->offset;
    }
    if (origin == 2) {
        uint32_t pos = self->fileSize - (uint32_t)offset;  // src: GUESS (medium) new position computed from end-relative offset
        self->offset = pos;
        return pos;
    }
    return self->offset;
}
