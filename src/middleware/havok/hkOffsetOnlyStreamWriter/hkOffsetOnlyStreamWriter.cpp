// hkOffsetOnlyStreamWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkOffsetOnlyStreamWriter.h
#include "types/hkOffsetOnlyStreamWriter.h"
#include <stdint.h>
namespace {
// Struct_140cb9c80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb9c80_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int sizeAndRefCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140cb9c80_a1) == 0x18, "Struct_140cb9c80_a1 layout");
}
extern "C" char vtbl_141a1b858[];
namespace {
struct SeekBuffer {
    char pad00[0x10];
    int pos;
    int size;
};
}

// sub_140cb9c80  name: hkOffsetOnlyStreamWriter::hkOffsetOnlyStreamWriter  // src: EXE (RTTI hkOffsetOnlyStreamWriter; constructor stores vtbl_141a1b858)
// locals: src: GUESS (confidence: high) (named from their use)
// hkOffsetOnlyStreamWriter::hkOffsetOnlyStreamWriter constructor
void* hkOffsetOnlyStreamWriter::Construct_140cb9c80() {
    SKD_FN(140cb9c80);
    Struct_140cb9c80_a1* self = (Struct_140cb9c80_a1*)this;
    self->sizeAndRefCount = 0x1FFFF;
    self->vtbl = vtbl_141a1b858;
    self->unk10 = 0;
    return self;
}

// sub_140cb9cf0  name: hkOffsetOnlyStreamWriter::seek  // src: LE_MAP (?seek@hkOffsetOnlyStreamWriter@@UAE?AW4hkResult@@HW4SeekWhence@hkStreamWriter@@@Z, matched by vtable slot 0x7 of hkOffsetOnlyStreamWriter)
// sub_140cb9cf0: seek buffer position (+0x10) and clamp size (+0x14) to max(size, pos)
int hkOffsetOnlyStreamWriter::seek_140cb9cf0(int offset, int origin) {
    SKD_FN(140cb9cf0);
    SeekBuffer* self = (SeekBuffer*)this;
    switch (origin) {
    case 0:
        self->pos = offset;
        break;
    case 1:
        self->pos += offset;
        break;
    case 2:
        self->pos = self->size - offset;
        break;
    default:
        break;
    }

    int sz = self->size;
    if (self->pos > sz)
        sz = self->pos;
    self->size = sz;
    return 0;
}
