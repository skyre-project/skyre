// BSPathingStreamSimpleBufferRead: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingStreamSimpleBufferRead.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathingStreamSimpleBufferRead.cpp.
#include "types/BSPathingStreamSimpleBufferRead.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
// Struct_1411eb620_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411eb620_out {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1411eb620_out) == 0x8, "Struct_1411eb620_out layout");
}
namespace {
struct BufferStream {
    void* vftable;
    uint8_t* base;
    uint8_t* cur;
    uint32_t size;
};
}
namespace {
// Struct_1411eb680_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411eb680_cur {
    unsigned char _pad_0[0x2];
    unsigned short unk02;  // 02
};
static_assert(sizeof(Struct_1411eb680_cur) == 0x4, "Struct_1411eb680_cur layout");
}
namespace {
struct StreamBuf {
    void* vtbl;
    uint8_t* base;
    uint16_t* cur;
    uint32_t size;
};
}
namespace {
// Struct_1411eb710_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411eb710_cur {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1411eb710_cur) == 0x10, "Struct_1411eb710_cur layout");
}
namespace {
struct BufferCursor {
    void* unk0;
    uintptr_t base;
    uint64_t* cur;
    uint32_t size;
};
}

// sub_1411eb620  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x8 of BSPathingStreamRead; Fallout 4's class has the same number of slots and this function there, and LE's vtable has it too)
// sub_1411eb620: read one byte from buffer stream if within [base, base + size - 1]
unsigned int BSPathingStreamSimpleBufferRead::DoRead_1411eb620(void* out__p) {
    SKD_FN(1411eb620);
    BufferStream* self = (BufferStream*)this;
    Struct_1411eb620_out* out = (Struct_1411eb620_out*)out__p;
    uint8_t* cur = self->cur;
    bool ok = cur <= self->base + self->size - 1;
    if (ok) {
        out->unk00 = *cur;
        ++self->cur;
    }
    return (unsigned int)(bool)(ok);
}

// sub_1411eb680  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x6 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// sub_1411eb680: reads a 16-bit word from a stream buffer if within bounds
unsigned int BSPathingStreamSimpleBufferRead::DoRead_1411eb680(uint16_t* out) {
    SKD_FN(1411eb680);
    StreamBuf* self = (StreamBuf*)this;
    uint16_t* cur = self->cur;
    bool ok = (uintptr_t)cur <= (uintptr_t)(self->base + (uintptr_t)self->size - 2);
    if (ok) {
        *out = *cur;
        self->cur = &((Struct_1411eb680_cur*)self->cur)->unk02;
    }
    return (unsigned int)(bool)(ok);
}

// sub_1411eb710  name: BSPathingStreamSimpleBufferRead::DoRead  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSPathingStreamRead; 1 of 1 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411eb710: reads a 64-bit value from a buffer cursor if within bounds
unsigned int BSPathingStreamSimpleBufferRead::DoRead_1411eb710(u64* dest /* src: GUESS (medium) */) {
    SKD_FN(1411eb710);
    BufferCursor* cursor = (BufferCursor*)this;
    u64* cur = cursor->cur;
    uintptr_t limit = cursor->base + (uintptr_t)cursor->size - 8;
    bool ok = (uintptr_t)cur <= limit;
    if (ok) {
        *dest = *cur;
        cursor->cur = &((Struct_1411eb710_cur*)cursor->cur)->unk08;
    }
    return (unsigned int)(bool)(ok);
}
